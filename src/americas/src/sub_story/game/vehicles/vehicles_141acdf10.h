#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a3290 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463a3290_vtbl { FD_SLOTS_class_1463a3290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3290_vtbl) == 160, "");
#define FD_FIELDS_class_1463a3290 FD_FIELDS_class_1463a2290 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1463a3290 { union { struct class_1463a3290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3290 
#ifdef __cplusplus
struct class_1463a3290 * ctor(); uint64_t vf16(uint64_t a2, struct s_14001a900_38 *a3); uint64_t vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3290) == 56, "");

struct class_1463a3290;

extern const uint8_t g_1463a3290[];


#ifdef __cplusplus
}
#endif
