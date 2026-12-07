#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c7b60 FD_SLOTS_class_14647da00
struct class_1465c7b60_vtbl { FD_SLOTS_class_1465c7b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7b60_vtbl) == 104, "");
#define FD_FIELDS_class_1465c7b60 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;
struct class_1465c7b60 { union { struct class_1465c7b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7b60 
#ifdef __cplusplus
struct class_1465c7b60 * ctor_2(struct class_1465c92e0 *a2, void *a3); struct class_1465c7b60 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7b60) == 72, "");
#define s_14179dd90_32 class_146628a10

struct class_1465c7b60;

extern const uint8_t g_1465c7b60[];


#ifdef __cplusplus
}
#endif
