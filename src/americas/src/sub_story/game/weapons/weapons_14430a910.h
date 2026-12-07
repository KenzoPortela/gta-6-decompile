#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c7930 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c7930_vtbl { FD_SLOTS_class_1465c7930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7930_vtbl) == 112, "");
#define FD_FIELDS_class_1465c7930 FD_FIELDS_class_14647da00 \
    uint8_t f0x30_8;
struct class_1465c7930 { union { struct class_1465c7930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7930 
#ifdef __cplusplus
__regs_t vf6(); int32_t vf13(); struct class_1465c7930 * ctor(struct class_1465c9160 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7930) == 49, "");
#define s_14430a910_32 class_146628a10

struct class_1465c7930;
struct class_1465c9160;

extern const uint8_t g_1465c7930[];

int8_t class_1465c9160__vf5(uint64_t a1, uint32_t a2);
void *class_1465c9160__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
