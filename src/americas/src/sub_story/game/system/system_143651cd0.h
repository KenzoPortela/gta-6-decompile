#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647b540 FD_SLOTS_class_14647b600
struct class_14647b540_vtbl { FD_SLOTS_class_14647b540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b540_vtbl) == 56, "");
#define FD_FIELDS_class_14647b540 FD_FIELDS_class_14647b600 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14647b540 { union { struct class_14647b540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b540 
#ifdef __cplusplus
struct class_14647b540 * ctor(uint32_t a2, uint64_t a3); struct class_14647b540 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b540) == 44, "");
#define s_143651cd0_32 class_146628a10
#define s_143651e20_32 class_146628a10

struct class_14647b540;
struct class_14647b720;
struct class_14659e650;

extern const uint8_t g_14647b540[];
extern uint64_t g_146b64140;

struct class_14659e650 *class_14647b720__vf5(void);
int8_t class_14647b540__vf0(uint64_t a1, uint32_t a2);
void *class_14647b540__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
