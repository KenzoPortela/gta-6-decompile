#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_140fa26e0_32 s_140003c30_33

#define FD_SLOTS_class_1462a72d0 FD_SLOTS_class_1467149b0
struct class_1462a72d0_vtbl { FD_SLOTS_class_1462a72d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a72d0_vtbl) == 1384, "");
#define FD_FIELDS_class_1462a72d0 FD_FIELDS_class_1467149b0
struct class_1462a72d0 { union { struct class_1462a72d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a72d0 
#ifdef __cplusplus
int32_t vf22(struct s_140001440_32 *a2); int32_t vf8(); int32_t vf86(struct s_145cc4ad0_1 *a2); struct class_1462a72d0 * ctor(); struct class_1462a72d0 * ctor_2(struct s_1400016d0_33 *a2); struct class_1462a72d0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a72d0) == 1640, "");
struct s_140fa26e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[27036];
    uint8_t f0x69ac_8;
    uint8_t f0x69ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa26e0_0) == 27054, "");

struct s_140fa26e0_0;

void sub_140fa26e0(struct s_140fa26e0_0 *a1);
int8_t sub_140fa27b0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
