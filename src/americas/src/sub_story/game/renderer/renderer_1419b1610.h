#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

#define FD_SLOTS_class_1463a2c50 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26;
struct class_1463a2c50_vtbl { FD_SLOTS_class_1463a2c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2c50_vtbl) == 216, "");
#define FD_FIELDS_class_1463a2c50 FD_FIELDS_class_1463a2290 \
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
struct class_1463a2c50 { union { struct class_1463a2c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2c50 
#ifdef __cplusplus
struct class_1463a2c50 * ctor(); uint64_t vf18(uint64_t a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2c50) == 56, "");

struct class_1463a2c50;

extern const uint8_t g_1463a2c50[];

struct class_1463a2c50 *sub_1419b1610(void);

#ifdef __cplusplus
}
#endif
