#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"

#define FD_SLOTS_class_1465d3cd0 FD_SLOTS_class_14647d1d0
struct class_1465d3cd0_vtbl { FD_SLOTS_class_1465d3cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3cd0_vtbl) == 40, "");
#define FD_FIELDS_class_1465d3cd0 FD_FIELDS_class_14647d1d0 \
    uint8_t _pad_0x12[6];
struct class_1465d3cd0 { union { struct class_1465d3cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3cd0) == 24, "");

struct class_1465d3cd0;

extern const uint8_t g_1465d3cd0[];

struct class_1465d3cd0 *sub_14430e7d0(void);

#ifdef __cplusplus
}
#endif
