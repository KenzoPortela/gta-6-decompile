#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c8270 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c8270_vtbl { FD_SLOTS_class_1465c8270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8270_vtbl) == 112, "");
#define FD_FIELDS_class_1465c8270 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32;
struct class_1465c8270 { union { struct class_1465c8270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8270 
#ifdef __cplusplus
int8_t vf13(); struct class_1465c8270 * ctor(struct class_1465c97e0 *a2, void *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8270) == 52, "");
#define s_1443056f0_32 class_146628a10

struct class_14659e650;
struct class_1465c8270;
struct class_1465c97e0;

extern const uint8_t g_1465c8270[];
extern uint64_t g_146cc2ff0;

int8_t class_1465c97e0__vf5(uint64_t a1, uint32_t a2);
void *class_1465c97e0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465c97e0__vf8(void);

#ifdef __cplusplus
}
#endif
