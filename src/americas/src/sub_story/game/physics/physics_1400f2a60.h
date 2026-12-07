#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f2a60_32 s_140003fc0_0
#define s_1400f2a60_33 s_1400189b0_35
#define s_1400f33d0_0 s_1400f2a60_34
#define s_1400f2a60_35 s_1400189b0_35
#define s_1400f2a60_36 s_1400189b0_35
#define s_1400f2a60_37 s_1400189b0_35

#define FD_SLOTS_class_1465e8f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465e8f80_vtbl { FD_SLOTS_class_1465e8f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8f80_vtbl) == 48, "");
#define FD_SLOTS_class_1465ea780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37;
struct class_1465ea780_vtbl { FD_SLOTS_class_1465ea780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ea780_vtbl) == 304, "");
#define FD_FIELDS_class_1465e8f80 \
    uint8_t _pad_0x8[72]; \
    uint8_t f0x50_8;
struct class_1465e8f80 { union { struct class_1465e8f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8f80 
#ifdef __cplusplus
struct class_1465e8f80 * vf2(uint32_t a2); uint128_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8f80) == 81, "");
#define FD_FIELDS_class_1465ea780 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32;
struct class_1465ea780 { union { struct class_1465ea780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ea780 
#ifdef __cplusplus
struct class_1465ea780 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ea780) == 44, "");
struct s_1400f2a60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[128];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2a60_0) == 240, "");
struct s_1400f2a60_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2a60_34) == 48, "");
struct s_1400f2f00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2f00_0) == 48, "");

struct class_146209118;
struct class_1465e8f50;
struct class_1465e8f80;
struct class_1465ea780;
struct s_1400f2a60_0;
struct s_1400f2f00_0;
struct s_1400f2a60_34;

extern uint8_t g_149aafaf0[];
extern uint8_t g_149aafb08[];
extern uint8_t g_149aafb50[];
extern uint8_t g_149aafbb0[];

void sub_1400f2a60(struct s_1400f2a60_0 *a1);
struct class_146209118 *sub_1400f2ea0(struct class_146209118 *a1, uint32_t a2);
void sub_1400f2f00(struct s_1400f2f00_0 *a1);
void sub_1400f33d0(struct s_1400f33d0_0 *a1);

#ifdef __cplusplus
}
#endif
