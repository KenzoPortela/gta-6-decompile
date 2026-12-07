#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#define s_141026440_32 s_14001b020_1
#define s_141026720_32 s_14001b020_1
#define s_141026a20_32 s_140007210_32
#define s_141026ac0_32 s_140026960_0
#define s_141026ae0_32 s_140001830_35

#define FD_SLOTS_class_1461fd4e0 FD_SLOTS_class_14658fe50
struct class_1461fd4e0_vtbl { FD_SLOTS_class_1461fd4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd4e0_vtbl) == 256, "");
#define FD_FIELDS_class_1461fd4e0 FD_FIELDS_class_14658fe50
struct class_1461fd4e0 { union { struct class_1461fd4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fd4e0 
#ifdef __cplusplus
int32_t vf19(uint32_t a2); int8_t vf30(uint32_t a2); struct class_1461fd4e0 * ctor(uint32_t a2); struct class_1461fd4e0 * deleting_dtor(uint32_t a2); struct s_140094bc0_1 * vf14(struct s_140094bc0_1 *a2, uint32_t a3); uint64_t vf13(uint32_t a2); uint64_t vf6(uint32_t a2, struct s_14257b530_2 *a3); uint64_t vf8(uint32_t a2); void * vf2(void *a2, struct s_140007210_32 *a3); void * vf28(void *a2, uint64_t a3, uint64_t a4); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd4e0) == 352, "");
struct s_141026440_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[6];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026440_0) == 200, "");
struct s_141026440_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026440_33) == 40, "");
struct s_141026720_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026720_0) == 128, "");
struct s_141026b10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026b10_32) == 36, "");
struct s_141026b10_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026b10_33) == 44, "");

struct class_1461fd4e0;
struct s_141026440_0;

extern uint64_t g_1492496d8;
extern uint16_t g_1492496e0;
extern uint16_t g_1492496e8;

void sub_141026440(struct s_141026440_0 *a1);
void sub_141026720(struct class_1461fd4e0 *a1);
uint64_t sub_141026a20(uint64_t a1);
int32_t sub_141026a40(uint32_t a1, void *a2, uint64_t a3);
uint64_t sub_141026ac0(uint64_t a1);
void sub_141026ae0(void *a1, uint64_t a2);
void sub_141026b10(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
