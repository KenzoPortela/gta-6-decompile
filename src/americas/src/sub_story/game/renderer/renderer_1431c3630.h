#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140428560.h"

#define FD_SLOTS_class_1463d83c0 FD_SLOTS_class_1463d5c40
struct class_1463d83c0_vtbl { FD_SLOTS_class_1463d83c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d83c0_vtbl) == 136, "");
#define FD_FIELDS_class_1463d83c0 FD_FIELDS_class_1463d5c40 \
    uint8_t _pad_0x218[24];
struct class_1463d83c0 { union { struct class_1463d83c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d83c0 
#ifdef __cplusplus
struct class_1463c6360 * vf6(uint64_t a2, uint64_t a3); struct class_1463d83c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d83c0) == 560, "");

struct class_1463d83c0;

extern const uint8_t g_1463d83c0[];

struct class_1463d83c0 *sub_1431c3630(void);

#ifdef __cplusplus
}
#endif
