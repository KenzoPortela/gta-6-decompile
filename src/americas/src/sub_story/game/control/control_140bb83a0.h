#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb83a0_0 s_1400016d0_33
#define s_140bb83a0_16 s_14002dec0_36
#define s_140bb83a0_32 s_14001b020_1
#define s_140bb83a0_34 s_140001000_32
#define s_140bb83a0_35 s_14001b020_1
#define s_140bb83a0_37 s_14002dec0_36
#define s_140bb8540_32 s_140b4a4a0_33
#define s_140bb8590_32 s_14001b020_1
#define s_140bb87a0_32 s_14006dfe0_1

#define FD_SLOTS_class_1462f8c68 \
    fn_t vf0_deleting_dtor;
struct class_1462f8c68_vtbl { FD_SLOTS_class_1462f8c68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8c68_vtbl) == 8, "");
#define FD_FIELDS_class_1462f8c68 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint8_t f0x24_8; \
            uint16_t f0x25_16; \
            uint8_t f0x27_8; \
            uint8_t _pad_0x28[4]; \
            uint64_t f0x2c_64; \
            uint8_t _pad_0x34[8]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[16]; \
            uint64_t f0x54_64; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t _pad_0x5e[2]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint16_t f0x70_16; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint32_t f0x74_32; \
            uint16_t f0x78_16; \
            uint8_t _pad_0x7a[6]; \
            uint16_t f0x80_16; \
            uint8_t _pad_0x82[6]; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[3]; \
            uint64_t f0x98_64; \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t _pad_0xa2[6]; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[31]; \
            uint64_t f0x27_64; \
            uint8_t _pad1_0x2f[46]; \
            uint16_t f0x5d_16; \
            uint8_t _pad1_0x5f[1]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_1462f8c68 { union { struct class_1462f8c68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f8c68 
#ifdef __cplusplus
struct class_1462f8c68 * ctor(void *a2); struct class_1462f8c68 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8c68) == 200, "");
struct s_140bb83a0_33 {
    uint8_t _pad_0x0[2168];
    uint64_t f0x878_64;
    uint8_t _pad_0x880[8];
    uint32_t f0x888_32;
    uint32_t f0x88c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb83a0_33) == 2192, "");
struct s_140bb83a0_36 {
    uint8_t _pad_0x0[2208];
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[8];
    uint32_t f0x8b0_32;
    uint32_t f0x8b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb83a0_36) == 2232, "");
struct s_140bb8590_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
    uint16_t f0x1f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb8590_0) == 500, "");
struct s_140bb87a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4184];
    uint64_t f0x1068_64;
    uint64_t f0x1070_64;
    uint64_t f0x1078_64;
    uint64_t f0x1080_64;
    uint64_t f0x1088_64;
    uint64_t f0x1090_64;
    uint64_t f0x1098_64;
    uint64_t f0x10a0_64;
    uint64_t f0x10a8_64;
    uint64_t f0x10b0_64;
    uint64_t f0x10b8_64;
    uint64_t f0x10c0_64;
    uint64_t f0x10c8_64;
    uint64_t f0x10d0_64;
    uint64_t f0x10d8_64;
    uint64_t f0x10e0_64;
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb87a0_0) == 4336, "");

struct s_1400016d0_33;
struct s_140bb8590_0;
struct s_140bb87a0_0;

extern uint64_t g_148fdd488;

void sub_140bb83a0(struct s_140bb83a0_0 *a1);
int8_t sub_140bb8530(uint32_t a1);
void *sub_140bb8540(uint32_t a1);
void sub_140bb8590(struct s_140bb8590_0 *a1, void *a2);
void sub_140bb87a0(struct s_140bb87a0_0 *a1);

#ifdef __cplusplus
}
#endif
