#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650ea70 FD_SLOTS_class_14650a740
struct class_14650ea70_vtbl { FD_SLOTS_class_14650ea70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ea70_vtbl) == 80, "");
#define FD_FIELDS_class_14650ea70 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14650ea70 { union { struct class_14650ea70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ea70 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650ea70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ea70) == 24, "");

struct class_14650ea70;

struct class_14650ea70 *sub_14378d830(void);

#ifdef __cplusplus
}
#endif
