#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_142cdd040_32 s_1406817a0_32
#define s_142cdd040_33 s_140004ce0_1
#define s_142cdd040_34 s_14002cd70_41

#define FD_SLOTS_class_1466dfb20 FD_SLOTS_class_14641c470
struct class_1466dfb20_vtbl { FD_SLOTS_class_1466dfb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dfb20_vtbl) == 72, "");
#define FD_FIELDS_class_1466dfb20 FD_FIELDS_class_14641c470 \
    uint8_t _pad_0x2c[19]; \
    uint32_t f0x3f_32; \
    uint8_t _pad_0x43[1]; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;
struct class_1466dfb20 { union { struct class_1466dfb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dfb20 
#ifdef __cplusplus
struct class_1466dfb20 * ctor(struct s_1400016d0_33 *a2); struct class_1466dfb20 * ctor_2(); struct class_1466dfb20 * ctor_3(void *a2); struct class_1466dfb20 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dfb20) == 96, "");
struct s_142cdd040_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdd040_1) == 273, "");
struct s_142cdd040_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdd040_36) == 73, "");
#define s_142cdd040_37 class_1465ad820
#define s_142cdd040_35 class_146628a10
#define s_142cdd040_38 class_146628a10

struct class_14634ebe0;
struct s_142cdd040_1;

extern const uint8_t g_1466dfb20[];


#ifdef __cplusplus
}
#endif
