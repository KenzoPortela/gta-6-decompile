#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_146376040 FD_SLOTS_class_1466e5550
struct class_146376040_vtbl { FD_SLOTS_class_146376040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376040_vtbl) == 48, "");
#define FD_FIELDS_class_146376040 FD_FIELDS_class_1466e5550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa4[12]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa4[22]; \
            uint16_t f0xba_16; \
        }; \
    };
struct class_146376040 { union { struct class_146376040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376040 
#ifdef __cplusplus
struct class_14636dd20 * vf1(); struct class_146376040 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376040) == 192, "");

struct class_146376040;

extern const uint8_t g_146376040[];

struct class_146376040 *sub_142d24450(void);

#ifdef __cplusplus
}
#endif
