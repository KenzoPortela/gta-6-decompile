#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140742b00_32 s_140003340_34
#define s_14194c4d0_1 s_1401b3190_35

#define FD_SLOTS_class_1462b0790 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462b0790_vtbl { FD_SLOTS_class_1462b0790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0790_vtbl) == 40, "");
#define FD_FIELDS_class_1462b0790 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[6]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint8_t _pad_0x3a[6]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint8_t _pad_0x4a[6]; \
            uint16_t f0x50_16; \
            uint8_t _pad_0x52[10]; \
            uint32_t f0x5c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1462b0790 { union { struct class_1462b0790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b0790 
#ifdef __cplusplus
struct class_1462b0790 * deleting_dtor(uint32_t a2); uint64_t vf2(); void * vf1(struct s_1401b3190_35 *a2, uint8_t a3); void dtor(); void sub_14261d840(int32_t a2); void sub_14261d8c0(void *a2); void sub_14261d980();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0790) == 96, "");
struct s_140742b00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742b00_33) == 32, "");

struct class_1462b0740;
struct s_1401b3190_35;


#ifdef __cplusplus
}
#endif
