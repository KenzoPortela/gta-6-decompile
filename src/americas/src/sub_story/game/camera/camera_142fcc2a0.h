#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"

#define FD_SLOTS_class_1463b4de0 FD_SLOTS_class_1463b4d70
struct class_1463b4de0_vtbl { FD_SLOTS_class_1463b4de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4de0_vtbl) == 104, "");
#define FD_FIELDS_class_1463b4de0 FD_FIELDS_class_1463b4d70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9[15]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[4]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463b4de0 { union { struct class_1463b4de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4de0 
#ifdef __cplusplus
struct class_1463b4de0 * ctor(); struct class_1463b4de0 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_142fcc330_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4de0) == 40, "");

struct class_1463b4de0;

void sub_142fcc2a0(uint64_t a1, struct class_1463b4de0 *a2);

#ifdef __cplusplus
}
#endif
