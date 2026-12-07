#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650b240 FD_SLOTS_class_14650a740
struct class_14650b240_vtbl { FD_SLOTS_class_14650b240 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b240_vtbl) == 80, "");
#define FD_FIELDS_class_14650b240 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14650b240 { union { struct class_14650b240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b240 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650b240 * ctor(); struct class_14650b240 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650b240) == 40, "");

struct class_14650b240;

struct class_14650b240 *sub_14379c220(void);

#ifdef __cplusplus
}
#endif
