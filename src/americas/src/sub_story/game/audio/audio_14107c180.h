#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"

#define FD_SLOTS_class_1463b45c0 FD_SLOTS_class_1463b4560
struct class_1463b45c0_vtbl { FD_SLOTS_class_1463b45c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b45c0_vtbl) == 80, "");
#define FD_SLOTS_class_1463b4610 FD_SLOTS_class_1463b45c0
struct class_1463b4610_vtbl { FD_SLOTS_class_1463b4610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4610_vtbl) == 80, "");
#define FD_FIELDS_class_1463b45c0 FD_FIELDS_class_1463b4560 \
    uint8_t _pad_0x2e0[16]; \
    uint64_t f0x2f0_64;  \
    uint64_t f0x2f8_64;  \
    uint32_t f0x300_32; \
    uint8_t _pad_0x304[20]; \
    uint64_t f0x318_64;  \
    uint16_t f0x320_16; \
    uint16_t f0x322_16; \
    uint8_t _pad_0x324[4]; \
    uint32_t f0x328_32; \
    uint8_t _pad_0x32c[4];
struct class_1463b45c0 { union { struct class_1463b45c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b45c0 
#ifdef __cplusplus
int32_t vf9(uint8_t a2, uint8_t a3); int8_t vf7(); struct class_1463b45c0 * ctor(); struct class_1463b45c0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b45c0) == 816, "");
#define FD_FIELDS_class_1463b4610 FD_FIELDS_class_1463b45c0 \
    uint8_t _pad_0x330[16]; \
    uint64_t f0x340_64; \
    uint32_t f0x348_32; \
    uint8_t _pad_0x34c[4]; \
    uint64_t f0x350_64;  \
    uint8_t _pad_0x358[64]; \
    uint64_t f0x398_64; \
    uint8_t _pad_0x3a0[16]; \
    uint64_t f0x3b0_64; \
    uint8_t _pad_0x3b8[24]; \
    uint32_t f0x3d0_32; \
    uint8_t _pad_0x3d4[12];
struct class_1463b4610 { union { struct class_1463b4610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4610 
#ifdef __cplusplus
struct class_1463b4610 * ctor(); struct class_1463b4610 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4610) == 992, "");

struct class_1463b4610;

extern const uint8_t g_1463b4610[];

struct class_1463b4610 *sub_14107c180(void);

#ifdef __cplusplus
}
#endif
