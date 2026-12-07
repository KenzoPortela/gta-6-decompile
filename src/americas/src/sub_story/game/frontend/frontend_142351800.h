#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c3b38 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461c3b38_vtbl { FD_SLOTS_class_1461c3b38 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3b38_vtbl) == 16, "");
#define FD_FIELDS_class_1461c3b38 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_1461c3b38 { union { struct class_1461c3b38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c3b38 
#ifdef __cplusplus
struct class_146209118 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3b38) == 64, "");

struct class_1461c3b38;
#define s_144faf870_0 class_146209118
struct class_146209118;

extern const uint8_t g_1461c3ae0[];
extern const uint8_t g_1461c3b38[];


#ifdef __cplusplus
}
#endif
