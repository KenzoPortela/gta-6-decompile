#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"

#define FD_SLOTS_class_14668ffa0 FD_SLOTS_class_14668ff70
struct class_14668ffa0_vtbl { FD_SLOTS_class_14668ffa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ffa0_vtbl) == 40, "");
#define FD_FIELDS_class_14668ffa0 FD_FIELDS_class_14668ff70 \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[3]; \
    uint32_t f0x6c_32;
struct class_14668ffa0 { union { struct class_14668ffa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ffa0 
#ifdef __cplusplus
struct class_14668ffa0 * ctor(); struct class_14668ffa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ffa0) == 112, "");

struct class_14668ffa0;

extern const uint8_t g_14668ffa0[];

struct class_14668ffa0 *sub_1448c90f0(void);
void sub_1448c9120(uint64_t a1, struct class_14668ffa0 *a2);

#ifdef __cplusplus
}
#endif
