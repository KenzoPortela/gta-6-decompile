#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"

#define FD_SLOTS_class_1466939f8 FD_SLOTS_class_14668eec8
struct class_1466939f8_vtbl { FD_SLOTS_class_1466939f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466939f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466939f8 FD_FIELDS_class_14668eec8 \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1466939f8 { union { struct class_1466939f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466939f8 
#ifdef __cplusplus
struct class_1466939f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466939f8) == 64, "");

struct class_1466939f8;

extern const uint8_t g_1466939f8[];

struct class_1466939f8 *sub_1448cdad0(void);
void sub_1448cdb20(uint64_t a1, struct class_1466939f8 *a2);

#ifdef __cplusplus
}
#endif
