#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650eb60 FD_SLOTS_class_14650a740
struct class_14650eb60_vtbl { FD_SLOTS_class_14650eb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650eb60_vtbl) == 80, "");
#define FD_FIELDS_class_14650eb60 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14650eb60 { union { struct class_14650eb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650eb60 
#ifdef __cplusplus
struct class_14650eb60 * ctor(); uint64_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650eb60) == 32, "");

struct class_14650eb60;

struct class_14650eb60 *sub_14378d5a0(void);

#ifdef __cplusplus
}
#endif
