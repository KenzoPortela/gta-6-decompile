#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"

#define FD_SLOTS_class_14631eaf0 FD_SLOTS_class_14631ea30
struct class_14631eaf0_vtbl { FD_SLOTS_class_14631eaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631eaf0_vtbl) == 56, "");
#define FD_FIELDS_class_14631eaf0 FD_FIELDS_class_14631ea30 \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14631eaf0 { union { struct class_14631eaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631eaf0 
#ifdef __cplusplus
struct class_14631eaf0 * ctor(); struct class_14631eaf0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631eaf0) == 40, "");

struct class_14631eaf0;

extern const uint8_t g_14631eaf0[];
extern uint64_t g_149e71c08;
extern uint16_t g_149e71c12;

void sub_141bd5010(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
