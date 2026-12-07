#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"

#define FD_SLOTS_class_14667f2a0 FD_SLOTS_class_14667f1c0
struct class_14667f2a0_vtbl { FD_SLOTS_class_14667f2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f2a0_vtbl) == 104, "");
#define FD_FIELDS_class_14667f2a0 FD_FIELDS_class_14667f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[11]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[4]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14667f2a0 { union { struct class_14667f2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f2a0 
#ifdef __cplusplus
float vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3); int32_t vf4(); int32_t vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3); int32_t vf7(); int32_t vf8(); int8_t vf2(); struct class_14667f2a0 * ctor(void *a2); struct class_14667f2a0 * ctor_2(struct class_14667f2a0 *a2); struct class_14667f2a0 * ctor_3(); struct class_14667f2a0 * deleting_dtor(uint32_t a2); struct class_14667f2a0 * vf11(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f2a0) == 72, "");

struct class_14667f2a0;

struct class_14667f2a0 *sub_1448088c0(void);

#ifdef __cplusplus
}
#endif
