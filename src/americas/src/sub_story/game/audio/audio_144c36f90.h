#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c37090_35 s_1400016d0_33
#define s_144c37090_36 s_1400016d0_33
#define s_144c37280_36 s_1400016d0_33
#define s_144c37280_35 s_1438680e0_0
#define s_144c37280_32 s_144c37090_32
#define s_144c378d0_32 s_144c37090_32
#define s_144c37090_33 s_14023f840_35
#define s_144c37090_34 s_14003d350_40
#define s_144c37240_0 s_140096f50_193
#define s_144c37280_33 s_14023f840_35
#define s_144c37280_34 s_14003d350_40
#define s_144c37280_37 s_140001440_32
#define s_144c37280_38 s_1400189b0_35
#define s_144c37280_39 s_1400189b0_35
#define s_144c37280_41 s_1400189b0_35
#define s_144c37280_42 s_1400189b0_35
#define s_144c378d0_33 s_14023f840_35
#define s_144c378d0_34 s_140001440_34
#define s_144c37a80_37 s_140006c10_32
#define s_144c37b70_32 s_1400189b0_35

#define FD_SLOTS_class_14670a1f0 FD_SLOTS_class_1463cd890
struct class_14670a1f0_vtbl { FD_SLOTS_class_14670a1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670a1f0_vtbl) == 392, "");
#define FD_FIELDS_class_14670a1f0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_14670a1f0 { union { struct class_14670a1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670a1f0 
#ifdef __cplusplus
struct class_14670a1f0 * ctor(uint64_t a2); struct class_14670a1f0 * deleting_dtor(uint32_t a2); uint64_t sub_144c37a80(); void dtor(); void sub_144c37280(); void sub_144c378d0(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670a1f0) == 160, "");
struct s_144c37090_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37090_32) == 80, "");
struct s_144c37280_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37280_40) == 32, "");
struct s_144c37a80_32 {
    uint8_t _pad_0x0[2576];
    uint64_t f0xa10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37a80_32) == 2584, "");
struct s_144c37a80_33 {
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37a80_33) == 1992, "");
struct s_144c37a80_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37a80_34) == 88, "");
struct s_144c37a80_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[272];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37a80_35) == 292, "");
struct s_144c37a80_36 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c37a80_36) == 1816, "");
#define s_144c37280_0 class_14670a1f0
#define s_144c378d0_0 class_14670a1f0
#define s_144c37a80_0 class_14670a1f0

struct class_14670a1f0;
struct s_140096f50_193;

extern const uint8_t g_14670a1f0[];

uint64_t sub_144c36f90(uint64_t a1);
struct class_14670a1f0 *sub_144c36fc0(uint64_t a1, void *a2);
uint64_t sub_144c37240(struct s_144c37240_0 *a1);

#ifdef __cplusplus
}
#endif
