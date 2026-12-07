#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_144bbc860_32 s_1400016d0_33
#define s_144bbc860_36 s_1400016d0_33
#define s_144bbc860_37 s_1400016d0_33
#define s_144bbd070_0 s_1408dd160_0
#define s_144bbc750_1 s_140050480_35
#define s_144bbc7d0_16 s_140003c30_33
#define s_144bbc7d0_32 s_140001440_32
#define s_144bbc7f0_32 s_140007210_32
#define s_144bbc830_32 s_140001440_32
#define s_144bbc860_35 s_144bbb810_35
#define s_144bbc860_38 s_1400019e0_34
#define s_144bbc860_42 s_1400019e0_34
#define s_144bbc860_43 s_1400019e0_34
#define s_144bbc860_44 s_1400019e0_34
#define s_144bbc860_45 s_1400019e0_34

#define FD_SLOTS_class_1466e3de0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1466e3de0_vtbl { FD_SLOTS_class_1466e3de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e3de0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466e3de0 FD_FIELDS_class_14620d720
struct class_1466e3de0 { union { struct class_1466e3de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e3de0 
#ifdef __cplusplus
struct class_1466e3de0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e3de0) == 1640, "");
struct s_144bbc7f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc7f0_0) == 20, "");
struct s_144bbc860_0 {
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[129];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[212];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc860_0) == 392, "");
struct s_144bbc860_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc860_33) == 48, "");
struct s_144bbc860_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc860_34) == 40, "");
struct s_144bbc860_39 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1568];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc860_39) == 1624, "");
struct s_144bbc860_40 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1312];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[1090];
    uint8_t f0xa9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc860_40) == 2715, "");
struct s_144bbc860_41 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[248];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[2410];
    uint8_t f0xa9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbc860_41) == 2715, "");
#define s_144bbc750_0 class_1466e2430

struct class_1466e3de0;
#define s_144bbc750_0 class_1466e2430
struct class_1466e2430;
struct s_140050480_35;
struct s_140003c30_33;
struct s_144bbc7f0_0;
struct s_144bbc860_0;
struct s_1408dd160_0;

void sub_144bbc750(struct s_144bbc750_0 *a1, struct s_144bbc750_1 *a2, uint8_t a3);
struct s_144bbc7d0_16 *sub_144bbc7d0(void *a1);
void sub_144bbc7f0(struct s_144bbc7f0_0 *a1);
uint64_t sub_144bbc820(void);
void sub_144bbc830(void *a1);
uint64_t sub_144bbc850(void *a1);
void sub_144bbc860(struct s_144bbc860_0 *a1, uint64_t a2, uint128_t a3);
void sub_144bbd070(struct s_144bbd070_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
