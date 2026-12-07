#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650e930 FD_SLOTS_class_14650a740
struct class_14650e930_vtbl { FD_SLOTS_class_14650e930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650e930_vtbl) == 80, "");
#define FD_FIELDS_class_14650e930 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint8_t f0x48_8; \
    uint8_t f0x49_8; \
    uint8_t f0x4a_8; \
    uint8_t f0x4b_8; \
    uint8_t _pad_0x4c[4];
struct class_14650e930 { union { struct class_14650e930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650e930 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650e930 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650e930) == 80, "");

struct class_14650e930;

struct class_14650e930 *sub_14378dd60(void);

#ifdef __cplusplus
}
#endif
