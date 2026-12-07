#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465cc1b0 FD_SLOTS_class_14647da00
struct class_1465cc1b0_vtbl { FD_SLOTS_class_1465cc1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc1b0_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc1b0 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[24]; \
    uint8_t f0x48_8;
struct class_1465cc1b0 { union { struct class_1465cc1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc1b0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cc1b0 * ctor_2(struct class_1465cc4c0 *a2, void *a3); struct class_1465cc1b0 * vf3(uint32_t a2); uint64_t vf4(); void ctor(); void vf12(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc1b0) == 73, "");
#define s_141ac2c20_32 class_146628a10

struct class_1465cc1b0;

extern const uint8_t g_1465cc1b0[];


#ifdef __cplusplus
}
#endif
