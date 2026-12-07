#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650b1f0 FD_SLOTS_class_14650a740
struct class_14650b1f0_vtbl { FD_SLOTS_class_14650b1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b1f0_vtbl) == 80, "");
#define FD_FIELDS_class_14650b1f0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[36]; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t f0x35_8; \
    uint8_t f0x36_8; \
    uint8_t _pad_0x37[1];
struct class_14650b1f0 { union { struct class_14650b1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b1f0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650b1f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650b1f0) == 56, "");

struct class_14650b1f0;

struct class_14650b1f0 *sub_14379c310(void);

#ifdef __cplusplus
}
#endif
