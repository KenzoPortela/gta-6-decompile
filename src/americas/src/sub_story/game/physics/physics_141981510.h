#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141981510_33 s_14001b020_1
#define s_141981510_34 s_140167d60_34
#define s_141981640_0 s_14004cb50_0
#define s_1419816b0_33 s_14004cba0_33
#define s_1419816b0_34 s_14001b020_1
#define s_141981760_32 s_140001550_32
#define s_141981760_33 s_140003a10_33
#define s_141981760_34 s_140003fc0_33

#define FD_SLOTS_class_146302e50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146302e50_vtbl { FD_SLOTS_class_146302e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146302e50_vtbl) == 32, "");
#define FD_FIELDS_class_146302e50 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[56]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint16_t f0x54_16; \
    uint8_t f0x56_8; \
    uint8_t _pad_0x57[1]; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[56]; \
    uint64_t f0x9c_64; \
    uint16_t f0xa4_16; \
    uint8_t _pad_0xa6[2]; \
    uint32_t f0xa8_32; \
    uint64_t f0xac_64; \
    uint32_t f0xb4_32; \
    uint8_t _pad_0xb8[16]; \
    uint64_t f0xc8_64; \
    uint8_t _pad_0xd0[16]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[32]; \
    uint64_t f0x108_64; \
    uint8_t _pad_0x110[64]; \
    uint64_t f0x150_64; \
    uint16_t f0x158_16; \
    uint8_t _pad_0x15a[6]; \
    uint64_t f0x160_64; \
    uint32_t f0x168_32; \
    uint8_t _pad_0x16c[4]; \
    uint64_t f0x170_64;
struct class_146302e50 { union { struct class_146302e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146302e50 
#ifdef __cplusplus
struct class_146302e50 * ctor(); struct class_146302e50 * vf0(uint32_t a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146302e50) == 376, "");
struct s_1419816b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419816b0_0) == 16, "");
struct s_1419816b0_32 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419816b0_32) == 1048, "");
#define s_141981640_2 class_146302e50
#define s_141981510_32 class_146628a10

struct class_146302e50;
struct s_14004cb50_0;
#define s_141981640_2 class_146302e50
struct class_146302e50;
struct s_1419816b0_0;

extern const uint8_t g_146302e50[];

uint64_t sub_141981510(void *a1, uint64_t a2, uint32_t a3, struct class_146302e50 *a4);
uint64_t sub_141981640(struct s_141981640_0 *a1, uint64_t a2, struct s_141981640_2 *a3);
void sub_1419816b0(struct s_1419816b0_0 *a1, uint64_t a2);
uint64_t sub_141981700(void *a1);

#ifdef __cplusplus
}
#endif
