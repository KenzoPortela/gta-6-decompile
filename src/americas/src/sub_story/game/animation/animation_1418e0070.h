#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146687000 FD_SLOTS_class_146687200
struct class_146687000_vtbl { FD_SLOTS_class_146687000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687000_vtbl) == 504, "");
#define FD_FIELDS_class_146687000 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[36]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint32_t f0x138_32; \
            uint8_t f0x13c_8; \
            uint8_t _pad_0x13d[3]; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64; \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[44]; \
            uint64_t f0x134_64; \
        }; \
    };
struct class_146687000 { union { struct class_146687000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687000 
#ifdef __cplusplus
struct class_146687000 * deleting_dtor(uint32_t a2); struct s_14000c2f0_34 * vf43(); struct s_142e96440_33 * vf45(); uint64_t sub_14488cd10(); uint64_t vf7(); void vf44(); void vf46(); void vf5(); void vf52(struct s_14488cc20_1 *a2, uint32_t a3); void vf53(struct s_14023f840_40 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687000) == 344, "");

struct class_146687000;


#ifdef __cplusplus
}
#endif
