#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#define s_140118360_32 s_140080e00_33
#define s_140118360_34 s_140077fc0_33

#define FD_SLOTS_class_146307100 FD_SLOTS_class_14659ef10
struct class_146307100_vtbl { FD_SLOTS_class_146307100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146307100_vtbl) == 576, "");
#define FD_FIELDS_class_146307100 FD_FIELDS_class_14659ef10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x26[2]; \
            uint16_t f0x28_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x26[3]; \
            uint8_t f0x29_8; \
        }; \
    };
struct class_146307100 { union { struct class_146307100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146307100 
#ifdef __cplusplus
struct class_146307100 * ctor(); uint64_t vf71(void *a2, struct class_14659e760 *a3); uint64_t vf71(void *a2, struct class_14659e760 *a3, uint64_t x1); void vf1(uint64_t a2, struct s_1400065c0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146307100) == 42, "");
struct s_140118360_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140118360_33) == 16, "");
#define s_140118360_0 class_146307100
#define s_140118360_2 class_14659e650

#define s_140118360_0 class_146307100
struct class_146307100;
#define s_140118360_2 class_14659e650
struct class_14659e650;

void sub_140118360(struct s_140118360_0 *a1, void *a2, struct s_140118360_2 *a3);

#ifdef __cplusplus
}
#endif
