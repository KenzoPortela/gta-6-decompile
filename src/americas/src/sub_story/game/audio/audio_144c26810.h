#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c273d0_35 s_1409cd730_32
#define s_144c273d0_36 s_1409cd730_32
#define s_144c28310_38 s_1409cd730_32
#define s_144c26900_1 s_140cea630_1
#define s_144c26900_32 s_140001440_34
#define s_144c26900_33 s_140001440_34
#define s_144c26900_34 s_140001440_32
#define s_144c26b60_0 s_1400f9670_36
#define s_144c26b70_32 s_1400682f0_33
#define s_144c26b70_33 s_1400535c0_34
#define s_144c26de0_32 s_14303b160_38
#define s_144c270d0_32 s_144c26de0_32
#define s_144c26de0_33 s_1400682f0_33
#define s_144c26de0_34 s_1400535c0_34
#define s_144c26f40_1 s_14194b660_1
#define s_144c26f90_32 s_142147d30_32
#define s_144c27030_1 s_144c26de0_1
#define s_144c27030_32 s_14303b160_38
#define s_144c270d0_33 s_141745270_32
#define s_144c273d0_33 s_144c270d0_33
#define s_144c279f0_32 s_144c270d0_33
#define s_144c27d60_32 s_144c270d0_33
#define s_144c27ee0_33 s_144c270d0_33
#define s_144c28280_32 s_144c270d0_33
#define s_144c271d0_16 s_1401457e0_35
#define s_144c271d0_32 s_1400682f0_33
#define s_144c271d0_33 s_14023f840_35
#define s_144c271d0_34 s_140001440_32
#define s_144c271d0_35 s_140001440_34
#define s_144c271d0_36 s_140001440_34
#define s_144c273d0_32 s_140001550_32
#define s_144c273d0_34 s_140003fc0_33
#define s_144c273d0_37 s_140003a10_33
#define s_144c273d0_38 s_140003a10_33
#define s_144c273d0_39 s_140003340_34
#define s_144c27ee0_34 s_144c279f0_33
#define s_144c28310_0 s_144c279f0_33
#define s_144c28310_34 s_144c279f0_33
#define s_144c28310_35 s_144c279f0_33
#define s_144c29260_0 s_144c279f0_33
#define s_144c29260_1 s_144c279f0_33
#define s_144c27ee0_32 s_1404b0230_32
#define s_144c27ee0_35 s_14023f840_35
#define s_144c282f0_0 s_140005030_32
#define s_144c28310_32 s_140001550_32
#define s_144c28310_33 s_140003a10_33
#define s_144c28310_36 s_140003fc0_33
#define s_144c28310_37 s_140003a10_33
#define s_144c28310_39 s_140003a10_33
#define s_144c28ee0_32 s_140001550_32
#define s_144c28ee0_33 s_140003a10_33
#define s_144c28ee0_34 s_140003fc0_33
#define s_144c29260_32 s_140001550_32
#define s_144c29260_33 s_140003a10_33

#define FD_SLOTS_class_14670ae80 FD_SLOTS_class_1463cd890
struct class_14670ae80_vtbl { FD_SLOTS_class_14670ae80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670ae80_vtbl) == 392, "");
#define FD_FIELDS_class_14670ae80 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
            uint64_t f0xa8_64;  \
            uint16_t f0xb0_16; \
            uint16_t f0xb2_16; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint16_t f0xc8_16; \
            uint8_t _pad_0xca[6]; \
            uint64_t f0xd0_64;  \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[16]; \
            uint32_t f0xb0_32; \
        }; \
    };
struct class_14670ae80 { union { struct class_14670ae80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670ae80 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct class_1463cd830 *a2); int8_t sub_144c279f0(); int8_t sub_144c28280(uint32_t a2, uint32_t a3); struct class_14670ae80 * ctor(uint64_t a2); struct class_14670ae80 * deleting_dtor(uint32_t a2); struct class_14670ae80 * sub_144c271d0(struct class_1463cd830 *a2); uint64_t sub_144c270d0(uint8_t a2); uint64_t vf16(struct s_144c26de0_1 *a2); uint64_t vf20(); uint64_t vf3(struct s_140cea630_1 *a2, uint8_t a3); uint64_t vf44(); void dtor(); void sub_144c273d0(struct class_1463cd830 *a2); void sub_144c27d60(uint32_t a2, uint128_t a3); void sub_144c27ee0(struct class_1463cd830 *a2); void sub_144c28220(); void vf40(struct s_14194b660_1 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf45(struct s_144c26de0_1 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670ae80) == 224, "");
struct s_144c26de0_1 {
    uint8_t _pad_0x0[1084];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[85];
    uint8_t f0x495_8;
    uint8_t _pad_0x496[1];
    uint8_t f0x497_8;
    uint8_t _pad_0x498[1600];
    uint32_t f0xad8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c26de0_1) == 2780, "");
struct s_144c279f0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[40];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c279f0_33) == 92, "");
struct s_144c28ee0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c28ee0_0) == 36, "");
struct s_144c28fd0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c28fd0_3) == 44, "");
#define s_144c270d0_0 class_14670ae80
#define s_144c271d0_0 class_14670ae80
#define s_144c273d0_0 class_14670ae80
#define s_144c279f0_0 class_14670ae80
#define s_144c27d60_0 class_14670ae80
#define s_144c27ee0_0 class_14670ae80
#define s_144c28220_0 class_14670ae80
#define s_144c28280_0 class_14670ae80

struct class_14670ae80;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140cea630_1;
struct s_1400f9670_36;
struct s_144c26de0_1;
struct s_14194b660_1;
struct s_144c26de0_1;
struct s_140005030_32;
struct s_144c279f0_33;
struct s_144c28ee0_0;
struct s_144c28fd0_3;
struct s_144c279f0_33;
struct s_144c279f0_33;

extern const uint8_t g_14670ae80[];

uint64_t sub_144c26810(uint64_t a1);
struct class_14670ae80 *sub_144c26840(uint64_t a1, void *a2);
void sub_144c26b60(struct s_144c26b60_0 *a1);
struct s_144c282f0_0 *sub_144c282f0(struct s_144c282f0_0 *a1, uint32_t a2);
void sub_144c28310(struct s_144c28310_0 *a1, struct s_144c28310_0 *a2, int64_t a3);
struct s_144c28ee0_0 *sub_144c28ee0(struct s_144c28ee0_0 *a1, uint32_t a2, uint32_t a3);
void sub_144c28fd0(void *a1, int64_t a2, uint64_t a3, struct s_144c28fd0_3 *a4);
void sub_144c29260(struct s_144c29260_0 *a1, struct s_144c29260_1 *a2);

#ifdef __cplusplus
}
#endif
