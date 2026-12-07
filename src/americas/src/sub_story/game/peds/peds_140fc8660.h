#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c4700 FD_SLOTS_class_14647da00
struct class_1465c4700_vtbl { FD_SLOTS_class_1465c4700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4700_vtbl) == 104, "");
#define FD_FIELDS_class_1465c4700 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[24]; \
    union { uint64_t f0x48_64; struct class_1465c47b0 *f0x48_p; };
struct class_1465c4700 { union { struct class_1465c4700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4700 
#ifdef __cplusplus
struct class_1465c4700 * ctor_2(struct class_1465c47b0 *a2, void *a3); struct class_1465c4700 * vf3(uint32_t a2); void ctor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4700) == 80, "");
#define s_140fc8660_32 class_146628a10

struct class_1465c4700;

extern const uint8_t g_1465c4700[];


#ifdef __cplusplus
}
#endif
