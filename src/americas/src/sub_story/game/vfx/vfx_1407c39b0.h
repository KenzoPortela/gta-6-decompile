#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c39b0_2 s_1404b7120_2
#define s_1407c39b0_32 s_1404b7120_32
#define s_1407c39b0_1 s_1404f09f0_1
#define s_1407c39b0_33 s_140001440_34
#define s_1407c39b0_34 s_14000d780_32

#define FD_SLOTS_class_1461d74b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461d74b0_vtbl { FD_SLOTS_class_1461d74b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d74b0_vtbl) == 16, "");
#define FD_FIELDS_class_1461d74b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint16_t f0x18_16; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[1]; \
            uint64_t f0x1c_64; \
            uint8_t _pad_0x24[36]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            union { uint64_t f0x60_64; struct class_146546070 *f0x60_p; }; \
            uint32_t f0x68_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad1_0xa[6]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1461d74b0 { union { struct class_1461d74b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d74b0 
#ifdef __cplusplus
struct class_1461d74b0 * ctor(struct class_146546070 *a2, uint32_t a3); struct class_1461d74b0 * deleting_dtor(uint32_t a2); uint64_t sub_1407c39b0(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3); uint64_t sub_1407c4900(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3); void dtor(); void sub_1407c4e50(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3, uint8_t a4); void sub_142447700(struct s_1400016d0_33 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d74b0) == 108, "");
#define s_1407c39b0_0 class_1461d74b0

struct class_1461d74b0;
struct s_1404f09f0_1;
struct s_1404b7120_2;


#ifdef __cplusplus
}
#endif
