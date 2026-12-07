#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1410ff150.h"

#define FD_SLOTS_class_1463357f0 FD_SLOTS_class_1463357e0
struct class_1463357f0_vtbl { FD_SLOTS_class_1463357f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463357f0_vtbl) == 16, "");
#define FD_FIELDS_class_1463357f0 FD_FIELDS_class_1463357e0 \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[111];
struct class_1463357f0 { union { struct class_1463357f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463357f0 
#ifdef __cplusplus
struct class_1463357f0 * ctor(); struct class_1463357f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463357f0) == 160, "");

struct class_1463357f0;

extern const uint8_t g_1463357f0[];

struct class_1463357f0 *sub_141426e40(void);

#ifdef __cplusplus
}
#endif
