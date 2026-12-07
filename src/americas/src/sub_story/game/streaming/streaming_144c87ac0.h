#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146700540 FD_SLOTS_class_1463cd890
struct class_146700540_vtbl { FD_SLOTS_class_146700540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146700540_vtbl) == 392, "");
#define FD_FIELDS_class_146700540 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint8_t _pad_0xe0[120]; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[64]; \
            uint64_t f0xd8_64; \
        }; \
    };
struct class_146700540 { union { struct class_146700540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146700540 
#ifdef __cplusplus
int32_t vf15(); struct class_146700540 * ctor(uint64_t a2); struct class_146700540 * deleting_dtor(uint32_t a2); uint64_t vf40(); uint64_t vf44(); void * sub_144c88a40(); void * sub_144c88c00(struct class_1462e6510 *a2); void sub_144c88770(); void vf41(); void vf42(); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146700540) == 352, "");

struct class_146700540;

extern const uint8_t g_146700540[];

uint64_t sub_144c87ac0(uint64_t a1);
struct class_146700540 *sub_144c87af0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
