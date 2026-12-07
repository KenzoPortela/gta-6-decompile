#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"

#define FD_SLOTS_class_1465cf230 FD_SLOTS_class_14647ba30 \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall;
struct class_1465cf230_vtbl { FD_SLOTS_class_1465cf230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf230_vtbl) == 128, "");
#define FD_SLOTS_class_1465cf1b0 FD_SLOTS_class_1465cf230
struct class_1465cf1b0_vtbl { FD_SLOTS_class_1465cf1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf1b0_vtbl) == 128, "");
#define FD_FIELDS_class_1465cf230 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;
struct class_1465cf230 { union { struct class_1465cf230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cf230 
#ifdef __cplusplus
struct class_1465cf230 * ctor_2(uint64_t a2, uint64_t a3); uint64_t vf4(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf230) == 32, "");
#define FD_FIELDS_class_1465cf1b0 FD_FIELDS_class_1465cf230 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[20]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[20]; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[20]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[20]; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[20]; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[20]; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[64]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[20]; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[52]; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint8_t f0x148_8; \
            uint8_t f0x149_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[288]; \
            uint64_t f0x140_64; \
            uint16_t f0x148_16; \
        }; \
    };
struct class_1465cf1b0 { union { struct class_1465cf1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cf1b0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cf1b0 * ctor_2(void *a2, struct class_1465d86c0 *a3); struct class_1465cf1b0 * vf3(uint32_t a2); uint64_t vf11(); uint64_t vf12(); uint64_t vf13(); uint64_t vf14(); uint64_t vf15(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf1b0) == 330, "");
#define s_14093bc40_32 class_146628a10

struct class_1465cf1b0;

extern const uint8_t g_1465cf1b0[];


#ifdef __cplusplus
}
#endif
