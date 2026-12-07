#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d26110_32 s_140014c20_0
#define s_142d26110_33 s_140086830_43
#define s_142d262f0_0 s_1400668b0_32
#define s_142d26380_0 s_1408496e0_0

#define FD_SLOTS_class_14636a4c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14636a4c8_vtbl { FD_SLOTS_class_14636a4c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636a4c8_vtbl) == 16, "");
#define FD_FIELDS_class_14636a4c8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[40]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[1296]; \
            uint16_t f0x590_16; \
            uint8_t _pad_0x592[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint64_t f0x78_64; \
        }; \
    };
struct class_14636a4c8 { union { struct class_14636a4c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636a4c8 
#ifdef __cplusplus
struct class_14636a2d0 * vf1(); struct class_14636a4c8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636a4c8) == 1432, "");
#define FD_FIELDS_class_146370fd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_146370fd0 { union { struct class_146370fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370fd0 
#ifdef __cplusplus
struct class_146370fd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370fd0) == 56, "");

struct class_14636a2d0;
struct class_14636a4c8;
struct class_146370fd0;
struct s_1400668b0_32;
struct s_1408496e0_0;

extern const uint8_t g_14636a4c8[];
extern const uint8_t g_146370fd0[];
extern const uint8_t g_146370ff0[];
extern const uint8_t g_146371020[];

void *sub_142d26250(void *a1);
uint64_t class_146370fd0__vf1_off1(struct s_142d262f0_0 *a1, uint32_t a2);
uint64_t sub_142d26380(struct s_142d26380_0 *a1);
int8_t class_146370ff0__vf2(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
