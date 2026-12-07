#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1402e5f30_0 s_1400016d0_33
#define s_1402e61b0_0 s_1400016d0_33
#define s_1402e5390_39 s_14002cd70_0
#define s_1402e5390_36 s_14006bfa0_0
#define s_1402e5390_35 s_140036d30_32
#define s_1402e5390_37 s_140003c30_33
#define s_1402e5390_38 s_14029c7e0_0
#define s_1402e5390_40 s_140052c00_37
#define s_1402e5390_41 s_140003340_34
#define s_1402e5390_42 s_140003340_34
#define s_1402e5390_45 s_14029c7e0_0
#define s_1402e5390_46 s_140003340_34
#define s_1402e5b80_1 s_140007b80_0
#define s_1402e5b80_32 s_140001550_32
#define s_1402e5b80_33 s_140003a10_33
#define s_1402e5b80_34 s_14011f7a0_16
#define s_1402e5b80_35 s_140003a10_33
#define s_1402e5b80_36 s_140003a10_33
#define s_1402e5b80_37 s_140003a10_33
#define s_1402e5b80_38 s_140003a10_33
#define s_1402e5b80_39 s_140003a10_33
#define s_1402e5d40_32 s_14014e5e0_32
#define s_1402e5da0_33 s_140047cc0_0
#define s_1402e5da0_34 s_140003340_34
#define s_1402e5f30_32 s_14000e2a0_37
#define s_1402e5f30_33 s_1402e5390_47
#define s_1402e5f30_34 s_140004330_32
#define s_1402e5f30_35 s_1402e5390_33
#define s_1402e5f30_36 s_1402e5390_43
#define s_1402e61b0_1 s_140005030_32
#define s_1402e61b0_33 s_14000cce0_39
#define s_1402e61b0_34 s_14000bb80_34
#define s_1402e61b0_36 s_140001830_35
#define s_1402e61b0_37 s_140051d40_34
#define s_1402e61b0_38 s_1400dd220_37
#define s_1402e66e0_33 s_1400bdef0_16

#define FD_SLOTS_class_146512660 FD_SLOTS_class_1461f7650 \
    fn_t vf145; \
    fn_t vf146;
struct class_146512660_vtbl { FD_SLOTS_class_146512660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146512660_vtbl) == 1176, "");
#define FD_FIELDS_class_146512660 FD_FIELDS_class_1461f7650
struct class_146512660 { union { struct class_146512660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146512660 
#ifdef __cplusplus
int32_t vf131(uint32_t a2, void *a3); int32_t vf132(uint32_t a2); int8_t vf108(); int8_t vf124(); int8_t vf145(); int8_t vf146(uint128_t a2, uint8_t a3, uint8_t a4); struct class_146512660 * ctor(uint32_t a2); struct class_146512660 * deleting_dtor(uint32_t a2); struct class_146512660 * vf90(uint8_t a2); uint64_t vf89(void *a2); void vf60(uint32_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146512660) == 172232, "");
struct s_1402e5390_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[11];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[56];
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[52];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5390_32) == 160, "");
struct s_1402e5390_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[46];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[408];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5390_33) == 481, "");
struct s_1402e5390_34 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[68];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5390_34) == 384, "");
struct s_1402e5390_43 {
    uint8_t _pad_0x0[3953];
    uint8_t f0xf71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5390_43) == 3954, "");
struct s_1402e5390_44 {
    uint8_t _pad_0x0[1640];
    uint8_t f0x668_8;
    uint8_t _pad_0x669[31];
    union { uint32_t f0x688_32; float f0x688_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5390_44) == 1676, "");
struct s_1402e5390_47 {
    uint8_t _pad_0x0[1672];
    union { uint32_t f0x688_32; float f0x688_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5390_47) == 1676, "");
struct s_1402e5d40_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5d40_33) == 61, "");
struct s_1402e5da0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[328];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5da0_32) == 400, "");
struct s_1402e61b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e61b0_35) == 32, "");
struct s_1402e66e0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e66e0_0) == 152, "");
struct s_1402e66e0_32 {
    uint8_t _pad_0x0[1281];
    uint8_t f0x501_8;
    uint8_t _pad_0x502[14];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e66e0_32) == 1300, "");
#define s_1402e61b0_32 class_1463e5de0

struct class_1461f7650;
struct class_1462e6510;
struct class_146512660;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_1402e66e0_0;
#define s_144ebf7f0_0 class_146628a10
struct class_146628a10;

extern const uint8_t g_146168478[];
extern v128_t g_14a210c80;
extern uint8_t g_14a210ca8;
extern uint8_t g_14ab56e40[];

int32_t class_1461f7650__vf131(struct class_1461f7650 *self, uint32_t a2, void *a3);
void *sub_1402e5b80(int32_t a1, struct s_1402e5b80_1 *a2);
int8_t class_1462e6510__vf107(struct class_1462e6510 *self);
int8_t sub_1402e5f10(struct s_144ebf7f0_0 *a1, uint64_t a2);
int32_t sub_1402e5f30(struct s_1402e5f30_0 *a1, uint64_t a2);
int32_t sub_1402e61b0(struct s_1402e61b0_0 *a1, struct s_1402e61b0_1 *a2);
int8_t sub_1402e66e0(struct s_1402e66e0_0 *a1);

#ifdef __cplusplus
}
#endif
