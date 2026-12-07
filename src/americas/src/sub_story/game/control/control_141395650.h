#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410348d0.h"

#define FD_SLOTS_class_1463da668 FD_SLOTS_class_1463da658
struct class_1463da668_vtbl { FD_SLOTS_class_1463da668 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da668_vtbl) == 16, "");
#define FD_FIELDS_class_1463da668 FD_FIELDS_class_1463da658 \
    uint8_t _pad_0x18[40]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[15];
struct class_1463da668 { union { struct class_1463da668_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da668 
#ifdef __cplusplus
struct class_1463da668 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da668) == 80, "");

struct class_1463da668;

struct class_1463da668 *sub_141395650(void);

#ifdef __cplusplus
}
#endif
