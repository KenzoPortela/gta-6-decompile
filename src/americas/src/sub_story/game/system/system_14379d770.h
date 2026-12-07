#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650ade0 FD_SLOTS_class_14650a740
struct class_14650ade0_vtbl { FD_SLOTS_class_14650ade0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ade0_vtbl) == 80, "");
#define FD_FIELDS_class_14650ade0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_14650ade0 { union { struct class_14650ade0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ade0 
#ifdef __cplusplus
struct class_14650ade0 * ctor(); uint64_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ade0) == 40, "");

struct class_14650ade0;

struct class_14650ade0 *sub_14379d770(void);

#ifdef __cplusplus
}
#endif
