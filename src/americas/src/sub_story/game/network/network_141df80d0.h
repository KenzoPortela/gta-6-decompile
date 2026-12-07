#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_141df80d0_0 s_1401f45a0_32
#define s_141df80d0_32 s_141d3f780_32

#define FD_SLOTS_class_1465466b0 FD_SLOTS_class_1461ae0e0
struct class_1465466b0_vtbl { FD_SLOTS_class_1465466b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465466b0_vtbl) == 24, "");
#define FD_FIELDS_class_1465466b0 FD_FIELDS_class_1461ae0e0
struct class_1465466b0 { union { struct class_1465466b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465466b0 
#ifdef __cplusplus
struct class_1465466b0 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465466b0) == 212, "");
struct s_141df80d0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df80d0_33) == 32, "");

struct s_1401f45a0_32;

extern const uint8_t g_1465466b0[];

void *sub_141df80d0(struct s_141df80d0_0 *a1);

#ifdef __cplusplus
}
#endif
