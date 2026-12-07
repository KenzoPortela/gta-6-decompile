#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2a70 FD_SLOTS_class_1465a28e0
struct class_1465a2a70_vtbl { FD_SLOTS_class_1465a2a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2a70_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2a70 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[8]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x18[10]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1465a2a70 { union { struct class_1465a2a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2a70 
#ifdef __cplusplus
int32_t vf6(); int8_t vf1(struct s_14409a720_1 *a2); struct class_1465a2a70 * ctor(); struct class_1465a2a70 * deleting_dtor(uint32_t a2); struct class_1465a2a70 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2a70) == 40, "");

struct class_1465a2a70;

struct class_1465a2a70 *sub_144088a80(void);

#ifdef __cplusplus
}
#endif
