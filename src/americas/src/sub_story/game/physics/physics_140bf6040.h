#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bf61c0_34 s_14004bc60_32
#define s_140bf61c0_36 s_14004bc60_32
#define s_140bf61c0_38 s_140087040_38
#define s_140bf6100_32 s_140001550_32
#define s_140bf6100_33 s_140003a10_33
#define s_140bf6100_34 s_140003fc0_33
#define s_140bf6100_35 s_140003a10_33
#define s_140bf61c0_32 s_140001550_32
#define s_140bf61c0_33 s_140003a10_33

#define FD_SLOTS_class_14659f150 \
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
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48; \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55; \
    fn_t vf56; \
    fn_t vf57; \
    fn_t vf58; \
    fn_t vf59; \
    fn_t vf60; \
    fn_t vf61; \
    fn_t vf62; \
    fn_t vf63; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66; \
    fn_t vf67; \
    fn_t vf68; \
    fn_t vf69; \
    fn_t vf70; \
    fn_t vf71;
struct class_14659f150_vtbl { FD_SLOTS_class_14659f150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659f150_vtbl) == 576, "");
#define FD_SLOTS_class_1465a0110 FD_SLOTS_class_14659f150
struct class_1465a0110_vtbl { FD_SLOTS_class_1465a0110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a0110_vtbl) == 576, "");
#define FD_FIELDS_class_14659f150 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[2]; \
            uint64_t f0x24_64; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint16_t f0x2c_16; \
        }; \
    };
struct class_14659f150 { union { struct class_14659f150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659f150 
#ifdef __cplusplus
struct class_14659f150 * ctor(); uint64_t vf28(uint64_t a2, uint64_t a3, struct s_1418fb860_3 *a4); uint64_t vf38();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659f150) == 46, "");
#define FD_FIELDS_class_1465a0110 FD_FIELDS_class_14659f150 \
    uint8_t _pad_0x2e[2]; \
    uint8_t f0x30_8;
struct class_1465a0110 { union { struct class_1465a0110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a0110 
#ifdef __cplusplus
__regs_t vf19(void *a2, void *a3, struct s_140095400_0 *a4); __regs_t vf24(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6); __regs_t vf25(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6); __regs_t vf29(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10); int32_t vf11(uint64_t a2, uint64_t a3, struct class_14659e760 *a4); int32_t vf7(void *a2, void *a3, struct s_14100aec0_32 *a4); int8_t vf14(uint64_t a2, uint64_t a3, struct class_14659e760 *a4); int8_t vf17(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7); struct class_1465a0110 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a0110) == 49, "");
struct s_140bf61c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf61c0_0) == 46, "");
#define s_140bf61c0_37 class_14659e700
#define s_140bf61c0_35 class_14659e730
#define s_140bf6040_0 class_14659e760
#define s_140bf6060_1 class_14659e760
#define s_140bf61c0_3 class_14659e760

struct class_14659f150;
struct class_1465a0110;
#define s_140bf6040_0 class_14659e760
struct class_14659e760;
#define s_140bf6060_1 class_14659e760
struct class_14659e760;
#define s_140bf61c0_3 class_14659e760
struct class_14659e760;

extern const uint8_t g_14659f150[];
extern const uint8_t g_1465a0110[];
extern const uint8_t g_1467623e0[];

int8_t sub_140bf6040(struct s_140bf6040_0 *a1, void *a2, void *a3);
int8_t sub_140bf6060(void *a1, struct s_140bf6060_1 *a2, void *a3, void *a4);
uint64_t sub_140bf61c0(struct class_1465a0110 *a1, void *a2, void *a3, struct s_140bf61c0_3 *a4);

#ifdef __cplusplus
}
#endif
