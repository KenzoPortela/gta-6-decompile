#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146372070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146372070_vtbl { FD_SLOTS_class_146372070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146372070_vtbl) == 16, "");
#define FD_FIELDS_class_146372070 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[2]; \
    uint16_t f0x1a_16; \
    uint8_t _pad_0x1c[36]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32;
struct class_146372070 { union { struct class_146372070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146372070 
#ifdef __cplusplus
float vf1(void *a2); int32_t sub_1404e22b0(void *a2); struct class_146372070 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146372070) == 72, "");
#define s_1404e22b0_0 class_146372070

struct class_146372070;


#ifdef __cplusplus
}
#endif
