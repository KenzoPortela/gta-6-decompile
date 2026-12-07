#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_140a98c00_32 s_140001550_32
#define s_140a98c00_33 s_140003a10_33
#define s_140a98c00_34 s_14006b090_34
#define s_140a98c00_35 s_140001440_34
#define s_140a98cc0_33 s_14001b020_1

#define FD_SLOTS_class_146568140 FD_SLOTS_class_1461ae0e0
struct class_146568140_vtbl { FD_SLOTS_class_146568140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568140_vtbl) == 24, "");
#define FD_FIELDS_class_146568140 FD_FIELDS_class_1461ae0e0
struct class_146568140 { union { struct class_146568140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568140 
#ifdef __cplusplus
struct class_146568140 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568140) == 212, "");
struct s_140a98cc0_32 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98cc0_32) == 592, "");

struct class_146568140;

extern uint64_t g_14a4aca80;

int8_t sub_140a98cc0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
