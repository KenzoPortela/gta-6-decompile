#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140428560.h"

#define FD_SLOTS_class_1463d8600 FD_SLOTS_class_1463d5cd0
struct class_1463d8600_vtbl { FD_SLOTS_class_1463d8600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8600_vtbl) == 136, "");
#define FD_FIELDS_class_1463d8600 FD_FIELDS_class_1463d5cd0 \
    uint32_t f0x218_32; \
    uint8_t _pad_0x21c[12];
struct class_1463d8600 { union { struct class_1463d8600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8600 
#ifdef __cplusplus
struct class_1463d8600 * ctor(); struct class_1463d8600 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8600) == 552, "");

struct class_1463d8600;

struct class_1463d8600 *sub_1431c3350(void);

#ifdef __cplusplus
}
#endif
