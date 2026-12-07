#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14270b800.h"
#define s_1409a3b40_34 s_1400016d0_33
#define s_1409a3590_32 s_140001440_34
#define s_1409a3b40_32 s_140001440_34
#define s_1409a3b40_33 s_1400019e0_34
#define s_1409a3b40_35 s_1402d6d20_33

#define FD_SLOTS_class_146259810 FD_SLOTS_class_1462e0cb0
struct class_146259810_vtbl { FD_SLOTS_class_146259810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146259810_vtbl) == 1128, "");
#define FD_FIELDS_class_146259810 FD_FIELDS_class_1462e0cb0
struct class_146259810 { union { struct class_146259810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146259810 
#ifdef __cplusplus
struct class_146259810 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4); struct class_146259810 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146259810) == 1640, "");
struct s_1409a3590_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3590_0) == 40, "");
struct s_1409a3590_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a3590_1) == 83, "");

struct s_1409a3590_0;
struct s_1409a3590_1;

extern uint64_t g_147bd78e0;
extern uint64_t g_147bd7920;
extern uint32_t g_147bd7928;
extern uint32_t g_147bd792c;
extern uint8_t g_147bd7930[];
extern uint32_t g_147bd7934;
extern uint64_t g_147bd7938;
extern uint8_t g_147bd7990[];
extern uint64_t g_147bd7998;

void sub_1409a3510(void);
void sub_1409a3530(void);
int32_t sub_1409a3590(struct s_1409a3590_0 *a1, struct s_1409a3590_1 *a2);
void sub_1409a3810(uint64_t a1);
void sub_1409a3990(uint32_t a1);
void sub_1409a3b40(uint32_t a1);

#ifdef __cplusplus
}
#endif
