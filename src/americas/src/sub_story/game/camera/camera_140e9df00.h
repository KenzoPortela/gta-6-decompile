#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"

#define FD_SLOTS_class_146537430 FD_SLOTS_class_1465382e0
struct class_146537430_vtbl { FD_SLOTS_class_146537430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146537430_vtbl) == 64, "");
#define FD_FIELDS_class_146537430 FD_FIELDS_class_1465382e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xad[3]; \
            uint64_t f0xb0_64;  \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xad[11]; \
            uint64_t f0xb8_64; \
        }; \
    };
struct class_146537430 { union { struct class_146537430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146537430 
#ifdef __cplusplus
float vf5(); float vf6(); int32_t vf2(); struct class_146537430 * ctor(); struct class_146537430 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf4(struct s_14085b250_1 *a2, uint64_t a3, uint64_t a4); void dtor(); void vf3(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146537430) == 192, "");
struct s_140e9df00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[3328];
    uint32_t f0xd20_32;
    uint8_t _pad_0xd24[12];
    uint64_t f0xd30_64;
    uint32_t f0xd38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9df00_0) == 3388, "");

struct s_140e9df00_0;

struct s_140e9df00_0 *sub_140e9df00(struct s_140e9df00_0 *a1);

#ifdef __cplusplus
}
#endif
