#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650c8a0 FD_SLOTS_class_14650a740
struct class_14650c8a0_vtbl { FD_SLOTS_class_14650c8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c8a0_vtbl) == 80, "");
#define FD_FIELDS_class_14650c8a0 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14650c8a0 { union { struct class_14650c8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c8a0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650c8a0 * ctor(); struct class_14650c8a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650c8a0) == 72, "");

struct class_14650c8a0;

struct class_14650c8a0 *sub_143796700(void);

#ifdef __cplusplus
}
#endif
