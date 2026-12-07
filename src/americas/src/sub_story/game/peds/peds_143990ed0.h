#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_143990ed0_32 s_140001550_32
#define s_143990ed0_33 s_140003a10_33
#define s_143990ed0_34 s_14065fef0_34
#define s_143990ed0_35 s_1407645f0_33
#define s_143990ed0_36 s_1407645f0_33

#define FD_SLOTS_class_14651fd90 FD_SLOTS_class_1461ae0e0
struct class_14651fd90_vtbl { FD_SLOTS_class_14651fd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd90_vtbl) == 24, "");
#define FD_FIELDS_class_14651fd90 FD_FIELDS_class_1461ae0e0
struct class_14651fd90 { union { struct class_14651fd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fd90 
#ifdef __cplusplus
uint64_t vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd90) == 212, "");
struct s_143990ed0_0 {
    uint8_t _pad_0x0[2384];
    uint32_t f0x950_32;
    uint32_t f0x954_32;
    uint64_t f0x958_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143990ed0_0) == 2400, "");

struct s_143990ed0_0;

extern const uint8_t g_14651fd90[];

uint64_t sub_143990ed0(struct s_143990ed0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
