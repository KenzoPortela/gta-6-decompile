#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ab2c0.h"

#define FD_SLOTS_class_146325868 FD_SLOTS_class_1463256d8
struct class_146325868_vtbl { FD_SLOTS_class_146325868 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325868_vtbl) == 16, "");
#define FD_FIELDS_class_146325868 FD_FIELDS_class_1463256d8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[18]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_146325868 { union { struct class_146325868_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325868 
#ifdef __cplusplus
struct class_146325868 * ctor(); struct class_146325868 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325868) == 48, "");

struct class_146325868;

extern const uint8_t g_146325868[];

struct class_146325868 *sub_142ad5ab0(void);
void sub_142ad5ae0(uint64_t a1, struct class_146325868 *a2);

#ifdef __cplusplus
}
#endif
