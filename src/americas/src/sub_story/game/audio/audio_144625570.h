#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_144625690_32 s_1400016d0_33
#define s_144625850_0 s_1400016d0_33
#define s_144625690_35 s_14002ca80_1
#define s_144625620_33 s_140051d40_34
#define s_144625620_34 s_1402772f0_35
#define s_144625690_34 s_141436dc0_32
#define s_144625960_32 s_14014da20_64

#define FD_SLOTS_class_146659dd0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146659dd0_vtbl { FD_SLOTS_class_146659dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146659dd0_vtbl) == 1128, "");
#define FD_FIELDS_class_146659dd0 FD_FIELDS_class_14620d720
struct class_146659dd0 { union { struct class_146659dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146659dd0 
#ifdef __cplusplus
struct class_146659dd0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146659dd0) == 1640, "");
struct s_144625620_32 {
    uint8_t _pad_0x0[1712];
    uint64_t f0x6b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144625620_32) == 1720, "");
struct s_144625620_35 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144625620_35) == 1728, "");
#define s_144625690_33 class_146208640
#define s_144625570_32 class_146628a10
#define s_144625690_0 class_1466546c0
#define s_1446259a0_1 class_1466546c0

struct class_1466546c0;
struct class_146659dd0;
struct s_1400016d0_33;

extern const uint8_t g_146659dd0[];

void sub_144625620(void *a1);
int8_t sub_144625690(struct class_1466546c0 *a1);
int8_t sub_144625850(struct s_144625850_0 *a1, uint8_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6);
void sub_144625960(uint32_t a1);

#ifdef __cplusplus
}
#endif
