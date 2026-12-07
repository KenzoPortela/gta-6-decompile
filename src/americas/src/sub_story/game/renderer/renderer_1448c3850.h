#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3930.h"

#define FD_SLOTS_class_146691a98 FD_SLOTS_class_146691a88
struct class_146691a98_vtbl { FD_SLOTS_class_146691a98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691a98_vtbl) == 16, "");
#define FD_FIELDS_class_146691a98 FD_FIELDS_class_146691a88 \
    uint32_t f0x78_32; \
    uint64_t f0x7c_64; \
    uint32_t f0x84_32;
struct class_146691a98 { union { struct class_146691a98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691a98 
#ifdef __cplusplus
struct class_146691a98 * ctor(); struct class_146691a98 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691a98) == 136, "");

struct class_146691a98;

struct class_146691a98 *sub_1448c3850(void);

#ifdef __cplusplus
}
#endif
