#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426501b0_0 s_14264f030_0
#define s_142650310_0 s_14264f030_0
#define s_142650600_0 s_14264f030_0
#define s_1426506a0_0 s_14264f030_0
#define s_1426501b0_32 s_140001440_34
#define s_1426501b0_33 s_140001440_34
#define s_142650310_32 s_140004ce0_1
#define s_142650310_33 s_140001440_34
#define s_142650310_34 s_140004ce0_1
#define s_1426506a0_1 s_14000b830_32
#define s_1426506a0_2 s_14000b830_32

#define FD_SLOTS_class_1462078f0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462078f0_vtbl { FD_SLOTS_class_1462078f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462078f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462078f0 FD_FIELDS_class_14620d720
struct class_1462078f0 { union { struct class_1462078f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462078f0 
#ifdef __cplusplus
struct class_1462078f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462078f0) == 1640, "");
struct s_1426502d0_0 {
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426502d0_0) == 109, "");
struct s_1426506a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[77];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426506a0_32) == 94, "");

struct class_1462078f0;
struct s_14264f030_0;
struct s_1426502d0_0;
struct s_14264f030_0;
struct s_14264f030_0;
struct s_14264f030_0;
struct s_14000b830_32;
struct s_14000b830_32;

extern const uint8_t g_1462078f0[];
extern uint32_t g_1476d4e34;
extern uint32_t g_1476d4e38;

void sub_1426501b0(struct s_1426501b0_0 *a1);
double sub_1426502d0(struct s_1426502d0_0 *a1);
void sub_142650310(struct s_142650310_0 *a1, uint32_t a2);
uint64_t sub_142650600(struct s_142650600_0 *a1, uint32_t a2, uint32_t a3);
void sub_1426506a0(struct s_1426506a0_0 *a1, struct s_1426506a0_1 *a2, struct s_1426506a0_2 *a3);
void sub_142650730(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
