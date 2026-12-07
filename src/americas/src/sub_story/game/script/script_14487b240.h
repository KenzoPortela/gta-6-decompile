#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146686be0 FD_SLOTS_class_146687200
struct class_146686be0_vtbl { FD_SLOTS_class_146686be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146686be0_vtbl) == 504, "");
#define FD_FIELDS_class_146686be0 FD_FIELDS_class_146687200 \
    uint64_t f0x108_64; \
    uint64_t f0x110_64;  \
    uint64_t f0x118_64; \
    uint8_t f0x120_8; \
    uint8_t _pad_0x121[7]; \
    uint64_t f0x128_64; \
    uint8_t _pad_0x130[32]; \
    uint8_t f0x150_8; \
    uint8_t _pad_0x151[7];
struct class_146686be0 { union { struct class_146686be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146686be0 
#ifdef __cplusplus
struct class_146686be0 * deleting_dtor(uint32_t a2); uint64_t vf43(); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146686be0) == 344, "");

struct class_146686be0;

extern const uint8_t g_146686be0[];
extern uint64_t g_146df5360;

struct class_146686be0 *sub_14487b240(uint64_t a1);
struct class_146686be0 *sub_14487b350(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
