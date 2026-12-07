#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f94dd0_34 s_1400f9e50_32
#define s_140f95790_0 s_1400f9e50_32
#define s_140f94dd0_32 s_140198620_0
#define s_140f95b00_0 s_140198620_0
#define s_140f95ce0_0 s_140198620_0
#define s_140f96150_0 s_140198620_0
#define s_140f94dd0_35 s_140057970_32
#define s_140f94dd0_36 s_140057970_32
#define s_140f95b70_0 s_140f95b00_32
#define s_140f95b70_32 s_140f95b00_33
#define s_140f95b00_35 s_140040120_33
#define s_140f95b70_33 s_140088f00_0
#define s_140f95ce0_32 s_140194660_32
#define s_140f95ce0_33 s_14018aa50_32
#define s_140f96120_0 s_1400715f0_33
#define s_140f96120_1 s_1401cbc20_1
#define s_140f96150_16 s_14003bf10_33
#define s_140f96150_33 s_140003fc0_0
#define s_140f966c0_32 s_140007b80_0
#define s_1401987c0_1 s_1400906e0_33
#define s_145064d90_0 s_1407c0290_34

#define FD_SLOTS_class_146682370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_146682370_vtbl { FD_SLOTS_class_146682370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682370_vtbl) == 24, "");
#define FD_FIELDS_class_146682370 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[80]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[16]; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[143]; \
            uint32_t f0x97_32; \
        }; \
    };
struct class_146682370 { union { struct class_146682370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682370 
#ifdef __cplusplus
struct class_146682370 * ctor(); struct class_146682370 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682370) == 155, "");
struct s_140f94dd0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94dd0_0) == 44, "");
struct s_140f94dd0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94dd0_1) == 34, "");
struct s_140f94dd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94dd0_33) == 120, "");
struct s_140f95b00_32 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95b00_32) == 208, "");
struct s_140f95b00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[128];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[844];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95b00_33) == 1021, "");
struct s_140f95b00_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95b00_34) == 232, "");
struct s_140f95ce0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95ce0_34) == 34, "");
struct s_140f96150_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96150_1) == 34, "");
struct s_140f96150_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96150_32) == 20, "");
#define s_140f95ce0_36 class_146303640
#define s_140f96080_32 class_146303640
#define s_140f95ce0_35 class_146528800
#define s_140f96080_1 class_146528800
#define s_140f95800_32 class_146628a10
#define s_140f958a0_32 class_146628a10

struct class_146682370;
struct s_1400906e0_33;
struct s_140f94dd0_0;
struct s_140f94dd0_1;
struct s_1400f9e50_32;
struct s_140198620_0;
struct s_140f95b00_32;
struct s_140198620_0;
#define s_140f96080_1 class_146528800
struct class_146528800;
struct s_1400715f0_33;
struct s_1401cbc20_1;
struct s_140198620_0;
struct s_140f96150_1;
struct s_1407c0290_34;

extern const uint8_t g_146682370[];
extern uint64_t g_149e57528;
extern uint32_t g_149edd990;
extern uint32_t g_149edd994;
extern uint64_t g_149edd998;

int8_t sub_140f94dd0(struct s_140f94dd0_0 *a1, struct s_140f94dd0_1 *a2, struct s_145064d90_0 *a3);
void sub_140f95790(struct s_140f95790_0 *a1, uint64_t a2, uint64_t a3);
void *sub_140f95800(void);
void *sub_140f958a0(void);
void *sub_140f959b0(void *a1, uint64_t a2);
void sub_140f95b00(struct s_140f95b00_0 *a1);
uint64_t sub_140f95b70(struct s_140f95b70_0 *a1, struct s_1401987c0_1 *a2);
void sub_140f95ce0(struct s_140f95ce0_0 *a1, uint8_t a2);
int8_t sub_140f96080(void *a1, struct s_140f96080_1 *a2, uint8_t a3);
void sub_140f96120(struct s_140f96120_0 *a1, struct s_140f96120_1 *a2);
void sub_140f96150(struct s_140f96150_0 *a1, struct s_140f96150_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5);
void sub_140f966c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
