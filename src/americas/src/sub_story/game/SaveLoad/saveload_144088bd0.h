#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2ca0 FD_SLOTS_class_1465a28e0
struct class_1465a2ca0_vtbl { FD_SLOTS_class_1465a2ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2ca0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2ca0 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1465a2ca0 { union { struct class_1465a2ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2ca0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf1(struct s_144099b50_1 *a2); int8_t vf4(struct s_140067900_33 *a2); struct class_1465a2ca0 * ctor(); struct class_1465a2ca0 * deleting_dtor(uint32_t a2); struct class_1465a2ca0 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2ca0) == 36, "");

struct class_1465a2ca0;

struct class_1465a2ca0 *sub_144088bd0(void);

#ifdef __cplusplus
}
#endif
