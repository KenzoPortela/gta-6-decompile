#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"

#define FD_SLOTS_class_146315220 FD_SLOTS_class_1463175c0
struct class_146315220_vtbl { FD_SLOTS_class_146315220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315220_vtbl) == 216, "");
#define FD_SLOTS_class_146317400 FD_SLOTS_class_146315220
struct class_146317400_vtbl { FD_SLOTS_class_146317400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317400_vtbl) == 216, "");
#define FD_FIELDS_class_146315220 FD_FIELDS_class_1463175c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint8_t f0x98_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[8]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_146315220 { union { struct class_146315220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315220 
#ifdef __cplusplus
struct class_146315220 * ctor(); void vf8(struct s_140f2c110_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315220) == 153, "");
#define FD_FIELDS_class_146317400 FD_FIELDS_class_146315220 \
    uint8_t _pad_0x99[7]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4];
struct class_146317400 { union { struct class_146317400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317400 
#ifdef __cplusplus
int32_t vf21(struct s_142a25d10_1 *a2); void sub_142a25e40(); void vf22(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146317400) == 176, "");

struct class_146317400;

extern const uint8_t g_1463150b8[];
extern const uint8_t g_1463150c8[];
extern const uint8_t g_1463150d8[];
extern const uint8_t g_1463150e8[];
extern const uint8_t g_1463150f8[];
extern const uint8_t g_146317400[];

struct class_146317400 *sub_142a24090(void);

#ifdef __cplusplus
}
#endif
