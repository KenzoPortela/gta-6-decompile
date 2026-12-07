#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"
#define s_144adff90_32 s_140001440_32
#define s_144adff90_33 s_142daedb0_0
#define s_144adfff0_32 s_140001440_32
#define s_144ae01a0_32 s_140001440_32
#define s_145302dc0_1 s_1400016d0_33

#define FD_SLOTS_class_1466d2900 FD_SLOTS_class_1466d27e0
struct class_1466d2900_vtbl { FD_SLOTS_class_1466d2900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2900_vtbl) == 136, "");
#define FD_FIELDS_class_1466d2900 FD_FIELDS_class_1466d27e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1466d2900 { union { struct class_1466d2900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2900 
#ifdef __cplusplus
struct class_1466d2900 * deleting_dtor(uint32_t a2); struct class_1466d2900 * vf1(); uint64_t sub_144ae0050(uint32_t a2); uint64_t vf3(); void dtor(); void vf11(struct s_1400016d0_33 *a2); void vf12(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2900) == 64, "");

struct class_14659e650;
struct class_1466d2900;
struct s_1400016d0_33;

extern const uint8_t g_1466d2900[];
extern uint64_t g_146dd07d0;

struct class_1466d2900 *sub_144adfe90(void);
void sub_144adfed0(uint64_t a1, struct class_1466d2900 *a2);
struct class_14659e650 *class_1466d2900__vf16(void);

#ifdef __cplusplus
}
#endif
