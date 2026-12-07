#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"

#define FD_SLOTS_class_14664ff70 FD_SLOTS_class_146646680
struct class_14664ff70_vtbl { FD_SLOTS_class_14664ff70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664ff70_vtbl) == 24, "");
#define FD_FIELDS_class_14664ff70 FD_FIELDS_class_146646680 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x80_64;  \
            uint16_t f0x88_16; \
            uint16_t f0x8a_16; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[8]; \
            uint32_t f0x88_32; \
        }; \
    };
struct class_14664ff70 { union { struct class_14664ff70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664ff70 
#ifdef __cplusplus
struct class_1465b8750 * vf2(); struct class_14664ff70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664ff70) == 144, "");

struct class_14664ff70;

extern const uint8_t g_14664ff70[];

struct class_14664ff70 *sub_1446029d0(void);

#ifdef __cplusplus
}
#endif
