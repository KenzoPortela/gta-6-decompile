#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146648dc8 FD_SLOTS_class_146641dc8
struct class_146648dc8_vtbl { FD_SLOTS_class_146648dc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648dc8_vtbl) == 16, "");
#define FD_FIELDS_class_146648dc8 FD_FIELDS_class_146641dc8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x50[10]; \
            uint16_t f0x5a_16; \
        }; \
    };
struct class_146648dc8 { union { struct class_146648dc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648dc8 
#ifdef __cplusplus
struct class_146648dc8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648dc8) == 96, "");

struct class_146648dc8;

extern const uint8_t g_146648dc8[];

struct class_146648dc8 *sub_1446155f0(void);
void sub_144615640(uint64_t a1, struct class_146648dc8 *a2);

#ifdef __cplusplus
}
#endif
