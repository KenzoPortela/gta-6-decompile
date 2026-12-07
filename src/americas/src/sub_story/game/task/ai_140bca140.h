#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#define s_140bca140_32 s_1400016d0_33
#define s_140bca1e0_1 s_1400016d0_33
#define s_140bca4b0_1 s_1400016d0_33
#define s_140bca5a0_0 s_1400016d0_33
#define s_140bca790_1 s_1400016d0_33
#define s_140bcacb0_1 s_1400016d0_33
#define s_140bcaf20_1 s_1400016d0_33
#define s_140bcbc10_1 s_1400016d0_33
#define s_140bca1e0_33 s_1403e6e60_35
#define s_140bca5a0_32 s_1400179c0_32
#define s_140bca5a0_34 s_140001440_34
#define s_140bca5a0_35 s_140001440_34
#define s_140bca750_32 s_140384c90_32
#define s_140bca750_33 s_140014c60_34
#define s_140bca790_32 s_1400778c0_32
#define s_140bcaf20_32 s_140885680_33
#define s_140bcb850_1 s_140001440_32
#define s_140bcb850_32 s_140001550_32
#define s_140bcb850_33 s_1400179c0_32
#define s_140bcb850_34 s_1404d4da0_42
#define s_140bcb850_35 s_140003a10_33
#define s_140bcb850_36 s_140003a10_33
#define s_140bcc150_32 s_1408ad560_32

#define FD_SLOTS_class_1462b08f0 FD_SLOTS_class_1465c1168
struct class_1462b08f0_vtbl { FD_SLOTS_class_1462b08f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b08f0_vtbl) == 8, "");
#define FD_SLOTS_class_1466b1e60 FD_SLOTS_class_1466c1a00
struct class_1466b1e60_vtbl { FD_SLOTS_class_1466b1e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b1e60_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b08f0 FD_FIELDS_class_1465c1168 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint8_t _pad_0x48[4]; \
            uint8_t f0x4c_8; \
            uint8_t _pad_0x4d[19]; \
            uint32_t f0x60_32; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint8_t _pad_0x68[4]; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[19]; \
            uint32_t f0x80_32; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint8_t _pad_0x88[4]; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[19]; \
            uint32_t f0xa0_32; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t _pad_0xa8[4]; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[19]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[20]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[20]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[20]; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[52]; \
            uint8_t f0x140_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[12]; \
            uint64_t f0x44_64; \
            uint8_t _pad1_0x4c[24]; \
            uint64_t f0x64_64; \
            uint8_t _pad1_0x6c[24]; \
            uint64_t f0x84_64; \
            uint8_t _pad1_0x8c[24]; \
            uint64_t f0xa4_64; \
        }; \
    };
struct class_1462b08f0 { union { struct class_1462b08f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b08f0 
#ifdef __cplusplus
struct class_1462b08f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b08f0) == 321, "");
#define FD_FIELDS_class_1466b1e60 FD_FIELDS_class_1466c1a00
struct class_1466b1e60 { union { struct class_1466b1e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b1e60 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int8_t vf20(); struct class_1466b1e60 * ctor(struct class_146714218 *a2, struct s_1418295d0_2 *a3); struct class_1466b1e60 * ctor_2(struct s_140fdecc0_1 *a2); struct class_1466b1e60 * deleting_dtor(uint32_t a2); struct class_1466b1e60 * vf4(); uint64_t vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b1e60) == 2936, "");
struct s_140bca1e0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[2464];
    uint32_t f0x10a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca1e0_32) == 4268, "");
struct s_140bca5a0_33 {
    uint8_t _pad_0x0[57700];
    uint32_t f0xe164_32;
    uint64_t f0xe168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca5a0_33) == 57712, "");
struct s_140bca790_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca790_2) == 36, "");
struct s_140bcacb0_32 {
    uint8_t _pad_0x0[3352];
    union { uint32_t f0xd18_32; float f0xd18_f32; };
    union { uint32_t f0xd1c_32; float f0xd1c_f32; };
    union { uint32_t f0xd20_32; float f0xd20_f32; };
    uint8_t _pad_0xd24[4];
    union { uint32_t f0xd28_32; float f0xd28_f32; };
    union { uint32_t f0xd2c_32; float f0xd2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcacb0_32) == 3376, "");
#define s_140bcbba0_0 class_1462b08f0
#define s_140bcb850_0 class_1463ca1c0
#define s_140bcbc10_0 class_1463ca1c0
#define s_140bcbc10_32 class_146628a10
#define s_140bca1e0_0 class_1466b1e60
#define s_140bcaf20_0 class_1466b1e60
#define s_140bcc0e0_0 class_1466b1e60
#define s_140bcc150_0 class_1466b1e60

struct class_1463cd390;
struct class_1466b1e60;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140bca790_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
#define s_140bcbba0_0 class_1462b08f0
struct class_1462b08f0;
struct s_1400016d0_33;

extern uint64_t g_14ab776d0;

void sub_140bca1e0(struct class_1466b1e60 *a1, struct s_140bca1e0_1 *a2);
__regs_t sub_140bca4b0(void *a1, struct s_140bca4b0_1 *a2);
int8_t sub_140bca4e0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_140bca5a0(struct s_140bca5a0_0 *a1, uint8_t a2);
int32_t sub_140bca730(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void *sub_140bca750(uint64_t a1);
void sub_140bcaca0(struct class_1463cd390 *a1, void *a2);
void sub_140bcacb0(struct class_1463cd390 *a1, struct s_140bcacb0_1 *a2, float a3, void *a4, uint64_t a5);
void sub_140bcaf20(struct class_1466b1e60 *a1, struct s_140bcaf20_1 *a2);
int32_t sub_140bcb850(struct class_1466b1e60 *a1, struct s_140bcb850_1 *a2);
int8_t sub_140bcbba0(struct s_140bcbba0_0 *a1);
void sub_140bcbc10(struct class_1466b1e60 *a1, struct s_140bcbc10_1 *a2);
void sub_140bcc0e0(struct class_1466b1e60 *a1, void *a2);
void sub_140bcc150(struct class_1466b1e60 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_140bcc560(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
