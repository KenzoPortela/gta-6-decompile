#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141522460.h"

#define FD_SLOTS_class_1463063e0 FD_SLOTS_class_1463057b0
struct class_1463063e0_vtbl { FD_SLOTS_class_1463063e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463063e0_vtbl) == 64, "");
#define FD_FIELDS_class_1463063e0 FD_FIELDS_class_1463057b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_1463063e0 { union { struct class_1463063e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463063e0 
#ifdef __cplusplus
struct class_1463063e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463063e0) == 48, "");

struct class_1463063e0;

extern const uint8_t g_1463063e0[];

void sub_142960730(uint64_t a1, struct class_1463063e0 *a2);

#ifdef __cplusplus
}
#endif
