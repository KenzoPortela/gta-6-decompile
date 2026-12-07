#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1c30.h"

#define FD_SLOTS_class_1465302c0 FD_SLOTS_class_1465608c0
struct class_1465302c0_vtbl { FD_SLOTS_class_1465302c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465302c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465302c0 FD_FIELDS_class_1465608c0 \
    uint8_t _pad_0x30[16];
struct class_1465302c0 { union { struct class_1465302c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465302c0 
#ifdef __cplusplus
struct class_1465302c0 * ctor(); struct class_1465302c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465302c0) == 64, "");

struct class_1465302c0;

void sub_143ba15b0(uint64_t a1, struct class_1465302c0 *a2);

#ifdef __cplusplus
}
#endif
