#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"

#define FD_SLOTS_class_1466d2b80 FD_SLOTS_class_1466d27e0
struct class_1466d2b80_vtbl { FD_SLOTS_class_1466d2b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2b80_vtbl) == 136, "");
#define FD_FIELDS_class_1466d2b80 FD_FIELDS_class_1466d27e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[4]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1466d2b80 { union { struct class_1466d2b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2b80 
#ifdef __cplusplus
int32_t vf12(uint32_t a2); struct class_1466d2b80 * deleting_dtor(uint32_t a2); struct class_1466d2b80 * vf1(); uint64_t sub_144ae0b00(uint32_t a2); uint64_t vf3(); void vf11(struct s_1400016d0_33 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2b80) == 72, "");

struct class_1466d2b80;

extern const uint8_t g_1466d2b80[];

struct class_1466d2b80 *sub_144ae08a0(void);
void sub_144ae08e0(uint64_t a1, struct class_1466d2b80 *a2);

#ifdef __cplusplus
}
#endif
