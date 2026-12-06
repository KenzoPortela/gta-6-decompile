#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659e650 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659e650_vtbl { FD_SLOTS_class_14659e650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e650_vtbl) == 32, "");
#define FD_FIELDS_class_14659e650 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint16_t f0x74_16; \
            uint16_t f0x76_16; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint16_t f0x7a_16; \
            uint8_t f0x7c_8; \
            uint8_t _pad_0x7d[1]; \
            uint8_t f0x7e_8; \
            uint8_t _pad_0x7f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[52]; \
            uint32_t f0x60_32; \
            uint8_t _pad1_0x64[20]; \
            uint16_t f0x78_16; \
            uint32_t f0x7a_32; \
        }; \
    };
struct class_14659e650 { union { struct class_14659e650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e650 
#ifdef __cplusplus
int32_t sub_141c477b0(void *a2, void *a3); int32_t sub_144083770(void *a2); struct class_14659e650 * ctor(); struct class_14659e650 * deleting_dtor(uint32_t a2); struct class_14659e650 * sub_1403aa8f0(uint64_t a2, uint64_t a3, uint64_t a4); struct class_14659e650 * sub_1404284e0(uint64_t a2); struct class_14659e650 * sub_1410424f0(uint32_t a2); struct class_14659e650 * sub_1410424f0(uint32_t a2, uint64_t x1); struct class_14659e650 * sub_1410424f0(uint32_t a2, uint64_t x1, uint64_t x2); struct class_14659e650 * sub_1411cd930(); struct class_14659e650 * sub_144084650(uint32_t a2, void *a3); uint64_t sub_141942a30(void *a2); uint64_t vf1(); uint64_t vf2(struct s_140001550_33 *a2, uint64_t a3); uint64_t vf3(struct s_140115ab0_1 *a2, uint64_t a3); void dtor(); void sub_140428500(uint64_t a2); void sub_140c88700(struct s_140c884b0_0 *a2); void sub_1411cd950(); void sub_141306ac0(uint32_t a2, void *a3); void sub_14181b280(uint32_t a2); void sub_141894cb0(void *a2); void sub_141db3cd0(uint32_t a2, void *a3); void sub_1420ac0b0(uint32_t a2); void sub_14405d470(void *a2); void sub_1456fb590(void *a2); void sub_145843390(); void sub_145aa0ef0(); void sub_145aa0f50(); void sub_145aa1030(); void sub_145b88dc0(); void sub_145bac430();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e650) == 128, "");

struct class_14659e650;

extern uint64_t g_146c647e8;

struct class_14659e650 *class_14655c888__vf1(void);

#ifdef __cplusplus
}
#endif
