#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fe2b0_0 s_1401fc5c0_39
#define s_1416fe2b0_32 s_1400dddc0_43
#define s_1416fe370_32 s_140004ce0_1
#define s_1416fe370_33 s_140050480_35

#define FD_SLOTS_class_146472770 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146472770_vtbl { FD_SLOTS_class_146472770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472770_vtbl) == 40, "");
#define FD_FIELDS_class_146472770 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146472770 { union { struct class_146472770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472770 
#ifdef __cplusplus
int16_t vf2(); int8_t vf1(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); int8_t vf4(void *a2, void *a3, uint64_t a4); struct class_146472770 * deleting_dtor(uint32_t a2); void dtor(); void vf3(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472770) == 44, "");

struct s_1401fc5c0_39;

extern const uint8_t g_146475788[];

int32_t sub_1416fe2b0(struct s_1416fe2b0_0 *a1, uint32_t a2);
int32_t sub_1416fe370(uint32_t a1);

#ifdef __cplusplus
}
#endif
