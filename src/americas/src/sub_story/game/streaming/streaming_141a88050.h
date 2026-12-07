#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aba70.h"

#define FD_SLOTS_class_1463c9080 FD_SLOTS_class_1463c8eb0
struct class_1463c9080_vtbl { FD_SLOTS_class_1463c9080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9080_vtbl) == 24, "");
#define FD_FIELDS_class_1463c9080 FD_FIELDS_class_1463c8eb0 \
    uint8_t _pad_0x14[20]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;
struct class_1463c9080 { union { struct class_1463c9080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c9080 
#ifdef __cplusplus
struct class_1463c9080 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9080) == 56, "");

struct class_1463c9080;

extern const uint8_t g_1463c9080[];


#ifdef __cplusplus
}
#endif
