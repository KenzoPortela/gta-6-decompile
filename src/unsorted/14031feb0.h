#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465f43f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465f43f8_vtbl { FD_SLOTS_class_1465f43f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f43f8_vtbl) == 16, "");
#define FD_FIELDS_class_1465f43f8 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;
struct class_1465f43f8 { union { struct class_1465f43f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f43f8 
#ifdef __cplusplus
struct class_1465f43f8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f43f8) == 48, "");

struct class_1465f43f8;

extern const uint8_t g_1465f43f8[];
extern uint8_t g_149ab3b40;
extern uint8_t g_149ab3b44;


#ifdef __cplusplus
}
#endif
