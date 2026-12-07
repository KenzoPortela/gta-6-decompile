#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650d670 FD_SLOTS_class_14650a740
struct class_14650d670_vtbl { FD_SLOTS_class_14650d670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d670_vtbl) == 80, "");
#define FD_FIELDS_class_14650d670 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650d670 { union { struct class_14650d670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d670 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650d670 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d670) == 24, "");

struct class_14650d670;

struct class_14650d670 *sub_143793300(void);

#ifdef __cplusplus
}
#endif
