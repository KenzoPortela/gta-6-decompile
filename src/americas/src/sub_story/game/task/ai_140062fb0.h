#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_14647e370 FD_SLOTS_class_14647da00
struct class_14647e370_vtbl { FD_SLOTS_class_14647e370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e370_vtbl) == 104, "");
#define FD_FIELDS_class_14647e370 FD_FIELDS_class_14647da00 \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_14647e370 { union { struct class_14647e370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e370 
#ifdef __cplusplus
struct class_14647e370 * ctor_2(struct class_14647dbc0 *a2, void *a3); struct class_14647e370 * vf3(uint32_t a2); uint64_t vf11(); uint64_t vf4(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e370) == 72, "");

struct class_14647e370;


#ifdef __cplusplus
}
#endif
