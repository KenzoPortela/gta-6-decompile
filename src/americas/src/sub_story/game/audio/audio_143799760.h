#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650bd60 FD_SLOTS_class_14650a740
struct class_14650bd60_vtbl { FD_SLOTS_class_14650bd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bd60_vtbl) == 80, "");
#define FD_FIELDS_class_14650bd60 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14650bd60 { union { struct class_14650bd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bd60 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650bd60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650bd60) == 24, "");

struct class_14650bd60;

struct class_14650bd60 *sub_143799760(void);

#ifdef __cplusplus
}
#endif
