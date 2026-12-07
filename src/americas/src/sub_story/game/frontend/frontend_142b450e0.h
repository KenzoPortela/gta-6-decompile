#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"

#define FD_SLOTS_class_146333710 FD_SLOTS_class_1463336d0
struct class_146333710_vtbl { FD_SLOTS_class_146333710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333710_vtbl) == 24, "");
#define FD_FIELDS_class_146333710 FD_FIELDS_class_1463336d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[52]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xe0[18]; \
            uint16_t f0xf2_16; \
        }; \
    };
struct class_146333710 { union { struct class_146333710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333710 
#ifdef __cplusplus
struct class_146333710 * ctor(); struct class_146333710 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333710) == 296, "");
struct s_142b45180_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b45180_0) == 16, "");

struct class_146333710;
struct s_142b45180_0;

extern const uint8_t g_146333710[];

struct class_146333710 *sub_142b450e0(void);
void sub_142b45110(uint64_t a1, struct class_146333710 *a2);
struct s_142b45180_0 *sub_142b45180(struct s_142b45180_0 *a1);

#ifdef __cplusplus
}
#endif
