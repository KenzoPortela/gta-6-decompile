#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5fcf0_1 s_1400016d0_33
#define s_140b5fe50_1 s_1400016d0_33
#define s_140b5fe50_32 s_1407635b0_1
#define s_14504fd40_0 s_1400016d0_33

#define FD_SLOTS_class_1462f9ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1462f9ba0_vtbl { FD_SLOTS_class_1462f9ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9ba0_vtbl) == 64, "");
#define FD_SLOTS_class_1462f9c20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1462f9c20_vtbl { FD_SLOTS_class_1462f9c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9c20_vtbl) == 64, "");
#define FD_FIELDS_class_1462f9ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[23]; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1462f9ba0 { union { struct class_1462f9ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9ba0 
#ifdef __cplusplus
uint64_t vf3(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9ba0) == 56, "");
#define FD_FIELDS_class_1462f9c20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1462f9c20 { union { struct class_1462f9c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9c20 
#ifdef __cplusplus
uint64_t sub_140b5fe50(struct s_1400016d0_33 *a2, uint32_t a3); uint64_t vf3(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9c20) == 48, "");
struct s_140b5fd90_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fd90_32) == 128, "");
#define s_140b5fe50_0 class_1462f9a60

struct class_1462f9ba0;
struct class_1462f9c20;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a02e1b4;


#ifdef __cplusplus
}
#endif
