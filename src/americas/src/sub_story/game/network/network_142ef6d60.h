#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a3330 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463a3330_vtbl { FD_SLOTS_class_1463a3330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3330_vtbl) == 160, "");
#define FD_FIELDS_class_1463a3330 FD_FIELDS_class_1463a2290 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint16_t f0x28_16; \
        }; \
    };
struct class_1463a3330 { union { struct class_1463a3330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3330 
#ifdef __cplusplus
struct class_1463a3330 * ctor(); void vf16(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3330) == 48, "");

struct class_1463a3330;

void sub_142ef6d60(uint64_t a1, struct class_1463a3330 *a2);

#ifdef __cplusplus
}
#endif
