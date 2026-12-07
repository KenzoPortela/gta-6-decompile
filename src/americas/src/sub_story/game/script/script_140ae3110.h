#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_140ae3110_32 s_140001550_32
#define s_140ae3110_33 s_140003a10_33
#define s_140ae3110_34 s_14006b090_34
#define s_140ae3110_35 s_140001440_34
#define s_140ae31d0_33 s_14001b020_1

#define FD_SLOTS_class_146568240 FD_SLOTS_class_1461ae0e0
struct class_146568240_vtbl { FD_SLOTS_class_146568240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568240_vtbl) == 24, "");
#define FD_FIELDS_class_146568240 FD_FIELDS_class_1461ae0e0
struct class_146568240 { union { struct class_146568240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568240 
#ifdef __cplusplus
struct class_146568240 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568240) == 212, "");
struct s_140ae31d0_32 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae31d0_32) == 672, "");

struct class_146568240;

int8_t sub_140ae31d0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
