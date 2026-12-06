#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140158980_0 s_140151590_0

#define FD_SLOTS_class_1462064c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462064c0_vtbl { FD_SLOTS_class_1462064c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462064c0_vtbl) == 24, "");
#define FD_FIELDS_class_1462064c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[52]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[7]; \
            uint8_t f0x68_8; \
            uint16_t f0x69_16; \
            uint8_t f0x6b_8; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[96]; \
            uint32_t f0x68_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[96]; \
            uint64_t f0x68_64; \
        }; \
    };
struct class_1462064c0 { union { struct class_1462064c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462064c0 
#ifdef __cplusplus
int32_t sub_142668ac0(uint32_t a2); int8_t sub_14079dc70(void *a2, void *a3); struct class_1462064c0 * ctor(); struct class_1462064c0 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2, uint64_t a3); void dtor(); void sub_14079dc10(void *a2); void sub_1450e7040(uint64_t a2, uint64_t a3, uint64_t a4); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462064c0) == 112, "");
#define s_140158980_32 class_146628a10

struct s_140151590_0;

extern uint64_t g_1499ab010;

uint64_t sub_140158980(struct s_140158980_0 *a1, uint32_t a2, void *a3);
void sub_140158b00(void *a1);

#ifdef __cplusplus
}
#endif
