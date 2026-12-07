#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1408a8020_34 s_140248650_0
#define s_1408a7cf0_0 s_1408a7b80_0
#define s_1408a7b80_32 s_140007340_32
#define s_1408a7c50_0 s_140001550_33
#define s_1408a7e10_0 s_1400277e0_0
#define s_1408a7e10_1 s_1400095e0_32
#define s_1408a7ef0_0 s_1400095e0_32
#define s_1408a7ef0_1 s_1400277e0_0
#define s_1408a8020_0 s_1404b3940_0
#define s_1408a8020_32 s_140233cc0_33
#define s_1408a8020_33 s_140001140_32
#define s_1408a83b0_0 s_1408a8370_0
#define s_1408a8440_0 s_1408a8370_0
#define s_1408a8370_32 s_140001550_33
#define s_1408a83b0_32 s_140006c10_32
#define s_1408a8440_32 s_140001550_33
#define s_1408a8900_0 s_1408a84d0_0
#define s_1408a89c0_0 s_1408a84d0_0
#define s_1408a8c90_1 s_1408a84d0_0
#define s_1408a8790_0 s_140001550_33
#define s_1408a8c90_0 s_1408a8790_0
#define s_1408a8790_32 s_1403c72a0_45
#define s_1408a89c0_32 s_140001550_32
#define s_1408a89c0_33 s_140003fc0_33
#define s_1408a89c0_34 s_140003a10_33
#define s_1408a9310_0 s_1408a88b0_0
#define s_1408a9460_0 s_140005030_32
#define s_1408a9460_1 s_140001550_33
#define s_1454087b0_1 s_1408a84d0_0
#define s_145408b90_0 s_1400f8e20_33

#define FD_SLOTS_class_146535130 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146535130_vtbl { FD_SLOTS_class_146535130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535130_vtbl) == 32, "");
#define FD_FIELDS_class_146535130 FD_FIELDS_class_1466c7160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x668[41744]; \
            uint64_t f0xa978_64;  \
            uint8_t _pad_0xa980[112]; \
            uint8_t f0xa9f0_8; \
            uint8_t f0xa9f1_8; \
            uint8_t _pad_0xa9f2[2]; \
            uint32_t f0xa9f4_32; \
            uint32_t f0xa9f8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x668[41864]; \
            uint16_t f0xa9f0_16; \
        }; \
    };
struct class_146535130 { union { struct class_146535130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535130 
#ifdef __cplusplus
struct class_146535130 * ctor(void *a2); struct class_146535130 * ctor_2(struct s_1458ad640_1 *a2); struct class_146535130 * deleting_dtor(uint32_t a2); void vf1(uint32_t a2); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535130) == 43516, "");
struct s_1408a7b80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[43344];
            uint64_t f0xa978_64;
            uint8_t _pad_0xa980[112];
            uint8_t f0xa9f0_8;
            uint8_t f0xa9f1_8;
            uint8_t _pad_0xa9f2[2];
            uint8_t f0xa9f4_8;
            uint8_t _pad_0xa9f5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43508];
            uint32_t f0xa9f4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7b80_0) == 43512, "");
struct s_1408a7ca0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7ca0_0) == 16, "");
struct s_1408a7dc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[43296];
            uint32_t f0xa928_32;
            uint8_t _pad_0xa92c[4];
            uint32_t f0xa930_32;
            uint8_t _pad_0xa934[4];
            uint64_t f0xa938_64;
            uint8_t f0xa940_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43304];
            uint64_t f0xa928_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7dc0_0) == 43329, "");
struct s_1408a8320_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8320_0) == 37, "");
struct s_1408a8340_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8340_0) == 37, "");
struct s_1408a8370_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8370_0) == 37, "");
struct s_1408a84d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a84d0_0) == 32, "");
struct s_1408a8790_1 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a8790_1) == 146, "");
struct s_1408a88b0_0 {
    uint8_t _pad_0x0[1324];
    uint32_t f0x52c_32;
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a88b0_0) == 1336, "");
struct s_1408a9370_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9370_0) == 20, "");
struct s_1408a9380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1288];
            uint32_t f0x518_32;
            uint32_t f0x51c_32;
            uint64_t f0x520_64;
            uint32_t f0x528_32;
            uint32_t f0x52c_32;
            uint64_t f0x530_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9380_0) == 1336, "");

struct class_146535130;
struct s_1408a7b80_0;
struct s_140001550_33;
struct s_1408a7ca0_0;
struct s_1408a7b80_0;
struct s_1408a7dc0_0;
struct s_1400277e0_0;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_1400277e0_0;
struct s_1404b3940_0;
struct s_1408a8320_0;
struct s_1408a8340_0;
struct s_1408a8370_0;
struct s_1408a8370_0;
struct s_1408a8370_0;
struct s_1408a84d0_0;
struct s_140001550_33;
struct s_1408a8790_1;
struct s_1408a88b0_0;
struct s_1408a84d0_0;
struct s_1408a84d0_0;
struct s_140001550_33;
struct s_1408a84d0_0;
struct s_1408a88b0_0;
struct s_1408a9370_0;
struct s_1408a9380_0;
struct s_140005030_32;
struct s_140001550_33;
struct s_1408a84d0_0;
struct s_1400f8e20_33;

extern const uint8_t g_146535160[];

void sub_1408a7b80(struct s_1408a7b80_0 *a1);
void sub_1408a7c40(struct s_1454087b0_1 *a1, struct s_1408a7c50_0 *a2);
void sub_1408a7c50(struct s_1408a7c50_0 *a1, struct s_1454087b0_1 *a2);
void sub_1408a7ca0(struct s_1408a7ca0_0 *a1, void *a2);
void sub_1408a7cf0(struct s_1408a7cf0_0 *a1);
int8_t sub_1408a7d30(uint32_t a1, void *a2);
void sub_1408a7da0(struct s_1408a7dc0_0 *a1);
void sub_1408a7dc0(struct s_1408a7dc0_0 *a1);
void sub_1408a7e10(struct s_1408a7e10_0 *a1, struct s_1408a7e10_1 *a2);
void sub_1408a7ef0(struct s_1408a7ef0_0 *a1, struct s_1408a7ef0_1 *a2);
void sub_1408a8020(struct s_1408a8020_0 *a1);
void sub_1408a8300(void *a1, struct s_1408a8340_0 *a2);
void sub_1408a8310(struct s_1408a8340_0 *a1, void *a2);
int8_t sub_1408a8320(struct s_1408a8320_0 *a1);
struct s_1408a8340_0 *sub_1408a8340(struct s_1408a8340_0 *a1, uint64_t a2);
struct s_1408a8370_0 *sub_1408a8370(struct s_1408a8370_0 *a1);
int8_t sub_1408a83b0(struct s_1408a83b0_0 *a1);
void sub_1408a8410(void *a1, struct s_1408a8340_0 *a2);
void sub_1408a8440(struct s_1408a8440_0 *a1);
void sub_1408a84d0(struct s_1408a84d0_0 *a1, struct s_1408a8790_0 *a2);
void sub_1408a8790(struct s_1408a8790_0 *a1, struct s_1408a8790_1 *a2);
void sub_1408a8870(void *a1, struct s_145408b90_0 *a2, uint8_t a3, void *a4);
void sub_1408a8890(void *a1, struct s_145408b90_0 *a2, void *a3);
void sub_1408a88b0(struct s_1408a88b0_0 *a1, uint16_t a2);
void sub_1408a8900(struct s_1408a8900_0 *a1);
void sub_1408a89c0(struct s_1408a89c0_0 *a1, uint32_t a2);
void sub_1408a8c90(struct s_1408a8c90_0 *a1, struct s_1408a8c90_1 *a2);
uint64_t sub_1408a9310(struct s_1408a9310_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4);
void sub_1408a9370(struct s_1408a9370_0 *a1);
void sub_1408a9380(struct s_1408a9380_0 *a1);
struct s_1408a9460_0 *sub_1408a9460(struct s_1408a9460_0 *a1, struct s_1408a9460_1 *a2);

#ifdef __cplusplus
}
#endif
