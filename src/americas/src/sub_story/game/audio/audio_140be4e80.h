#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"

#define FD_SLOTS_class_1465fcbd0 FD_SLOTS_class_1465fcb70
struct class_1465fcbd0_vtbl { FD_SLOTS_class_1465fcbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fcbd0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fcbd0 FD_FIELDS_class_1465fcb70 \
    uint8_t _pad_0x1c[4];
struct class_1465fcbd0 { union { struct class_1465fcbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fcbd0 
#ifdef __cplusplus
struct class_1465fcbd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fcbd0) == 32, "");

struct class_1465fcbd0;

extern const uint8_t g_1465fcbd0[];

struct class_1465fcbd0 *sub_140be4e80(void);

#ifdef __cplusplus
}
#endif
