#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

#define FD_SLOTS_class_1463f5110 FD_SLOTS_class_1463f31c0
struct class_1463f5110_vtbl { FD_SLOTS_class_1463f5110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5110_vtbl) == 24, "");
#define FD_FIELDS_class_1463f5110 FD_FIELDS_class_1463f31c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463f5110 { union { struct class_1463f5110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5110 
#ifdef __cplusplus
struct class_1463f5110 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5110) == 48, "");

struct class_1463f5110;

extern const uint8_t g_1463f5110[];

struct class_1463f5110 *sub_143306350(void);
void sub_143306390(uint64_t a1, struct class_1463f5110 *a2);

#ifdef __cplusplus
}
#endif
