#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a24d0_0 s_140073030_34

#define FD_SLOTS_class_146400f50 \
    fn_t vf0_deleting_dtor;
struct class_146400f50_vtbl { FD_SLOTS_class_146400f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400f50_vtbl) == 8, "");
#define FD_FIELDS_class_146400f50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146400f50 { union { struct class_146400f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400f50 
#ifdef __cplusplus
struct class_146400f50 * ctor(); struct class_146400f50 * deleting_dtor(uint32_t a2); uint64_t sub_1402a24d0(void *a2); void dtor(); void sub_141d56a00(); void sub_145bac930();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400f50) == 32, "");

struct class_146400f50;

extern uint64_t g_14875ebe0;


#ifdef __cplusplus
}
#endif
