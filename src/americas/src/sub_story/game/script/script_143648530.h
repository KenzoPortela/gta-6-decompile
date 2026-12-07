#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_14647d5a0 FD_SLOTS_class_14647d560
struct class_14647d5a0_vtbl { FD_SLOTS_class_14647d5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d5a0_vtbl) == 32, "");
#define FD_FIELDS_class_14647d5a0 FD_FIELDS_class_14647d560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14647d5a0 { union { struct class_14647d5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d5a0 
#ifdef __cplusplus
struct class_14647d5a0 * ctor(); void vf1(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3); void vf2(struct s_14004dc20_0 *a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d5a0) == 32, "");

struct class_14647d5a0;

struct class_14647d5a0 *sub_143648530(void);

#ifdef __cplusplus
}
#endif
