#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_146688ba0 FD_SLOTS_class_146687200
struct class_146688ba0_vtbl { FD_SLOTS_class_146688ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688ba0_vtbl) == 504, "");
#define FD_FIELDS_class_146688ba0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64; \
            uint8_t _pad_0x120[4]; \
            uint32_t f0x124_32; \
            uint8_t f0x128_8; \
            uint8_t _pad_0x129[1]; \
            uint8_t f0x12a_8; \
            uint8_t _pad_0x12b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[31]; \
            uint32_t f0x127_32; \
        }; \
    };
struct class_146688ba0 { union { struct class_146688ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688ba0 
#ifdef __cplusplus
struct class_146688ba0 * deleting_dtor(uint32_t a2); void vf5(); void vf53(struct s_14023f840_40 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688ba0) == 304, "");

struct class_146688ba0;

extern const uint8_t g_146688ba0[];

struct class_146688ba0 *sub_14487f0c0(uint64_t a1);
struct class_146688ba0 *sub_14487f190(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
