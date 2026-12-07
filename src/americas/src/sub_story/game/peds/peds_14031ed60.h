#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#define s_14031edb0_32 s_140051d40_34
#define s_14031edb0_33 s_140066da0_33

#define FD_SLOTS_class_1466d0d10 \
    fn_t vf0;
struct class_1466d0d10_vtbl { FD_SLOTS_class_1466d0d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0d10_vtbl) == 8, "");
#define FD_SLOTS_class_1466e1910 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466e1910_vtbl { FD_SLOTS_class_1466e1910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1910_vtbl) == 32, "");
#define FD_FIELDS_class_1466d0d10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1466d0d10 { union { struct class_1466d0d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d0d10 
#ifdef __cplusplus
struct class_1466d0d10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0d10) == 16, "");
#define FD_FIELDS_class_1466e1910 FD_FIELDS_class_1465adf70 \
    uint8_t _pad_0x668[144]; \
    uint32_t f0x6f8_32; \
    uint32_t f0x6fc_32; \
    uint64_t f0x700_64; \
    uint8_t _pad_0x708[32]; \
    uint32_t f0x728_32; \
    uint32_t f0x72c_32; \
    uint64_t f0x730_64; \
    uint8_t _pad_0x738[32]; \
    uint32_t f0x758_32; \
    uint32_t f0x75c_32; \
    uint64_t f0x760_64; \
    uint8_t _pad_0x768[32]; \
    uint32_t f0x788_32; \
    uint32_t f0x78c_32; \
    uint64_t f0x790_64; \
    uint8_t _pad_0x798[32]; \
    uint32_t f0x7b8_32; \
    uint32_t f0x7bc_32; \
    uint64_t f0x7c0_64; \
    uint8_t _pad_0x7c8[2504]; \
    uint32_t f0x1190_32; \
    uint32_t f0x1194_32; \
    uint64_t f0x1198_64; \
    uint8_t _pad_0x11a0[32]; \
    uint32_t f0x11c0_32; \
    uint32_t f0x11c4_32; \
    uint64_t f0x11c8_64; \
    uint8_t _pad_0x11d0[32]; \
    uint32_t f0x11f0_32; \
    uint32_t f0x11f4_32; \
    uint64_t f0x11f8_64; \
    uint8_t _pad_0x1200[128]; \
    uint64_t f0x1280_64;  \
    uint8_t _pad_0x1288[72]; \
    uint64_t f0x12d0_64; \
    uint64_t f0x12d8_64; \
    uint8_t f0x12e0_8; \
    uint8_t f0x12e1_8;
struct class_1466e1910 { union { struct class_1466e1910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1910 
#ifdef __cplusplus
struct class_1466e1910 * ctor(struct s_140f31930_1 *a2, struct class_1465b60b0 *a3, struct s_140003fc0_0 *a4); struct class_1466e1910 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1910) == 4834, "");
struct s_14031ee20_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[184];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ee20_1) == 240, "");
struct s_14031ee20_32 {
    uint8_t _pad_0x0[3057];
    uint8_t f0xbf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ee20_32) == 3058, "");
struct s_14031ee20_33 {
    uint8_t _pad_0x0[3110];
    uint8_t f0xc26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ee20_33) == 3111, "");
#define s_14031ed80_0 class_1466e1910
#define s_14031edb0_0 class_1466e1910

struct class_1465b60b0;
#define s_14031ed80_0 class_1466e1910
struct class_1466e1910;
#define s_14031edb0_0 class_1466e1910
struct class_1466e1910;
struct s_14031ee20_1;

extern const uint8_t g_1466d0d10[];

uint64_t sub_14031ed80(struct s_14031ed80_0 *a1);
uint64_t sub_14031edb0(struct s_14031edb0_0 *a1);
void sub_14031ee20(void *a1, struct s_14031ee20_1 *a2);

#ifdef __cplusplus
}
#endif
