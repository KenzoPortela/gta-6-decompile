#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#define s_140b60a80_0 s_14007c4d0_32

#define FD_SLOTS_class_146393c80 FD_SLOTS_class_146393bb0
struct class_146393c80_vtbl { FD_SLOTS_class_146393c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393c80_vtbl) == 208, "");
#define FD_FIELDS_class_146393c80 FD_FIELDS_class_146393bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14e[2]; \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14e[15]; \
            uint64_t f0x15d_64; \
        }; \
    };
struct class_146393c80 { union { struct class_146393c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393c80 
#ifdef __cplusplus
struct class_146393c80 * ctor(void *a2, void *a3, struct class_1466e4b30 *a4, uint32_t a5); struct class_146393c80 * vf3(uint32_t a2); struct s_14007c4d0_32 * vf20(struct s_14007c4d0_32 *a2); uint64_t vf23();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393c80) == 357, "");

struct class_146393c80;
struct s_14007c4d0_32;

struct s_140b60a80_0 *class_146393bb0__vf20(uint64_t a1, struct s_140b60a80_0 *a2);
void sub_140b60a50(struct s_140b60a80_0 *a1);

#ifdef __cplusplus
}
#endif
