#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_1405e6ce0_2 s_1400016d0_33
#define s_1405e6ce0_32 s_140163360_0
#define s_1405e6ce0_33 s_1400019e0_34

#define FD_SLOTS_class_1463a28b0 FD_SLOTS_class_1463a2290 \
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
struct class_1463a28b0_vtbl { FD_SLOTS_class_1463a28b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a28b0_vtbl) == 216, "");
#define FD_FIELDS_class_1463a28b0 FD_FIELDS_class_1463a2290 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint64_t f0x2c_64; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[16]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463a28b0 { union { struct class_1463a28b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a28b0 
#ifdef __cplusplus
struct class_1463a28b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a28b0) == 56, "");

struct class_1463a28b0;
struct s_1400016d0_33;

void sub_1405e6ce0(struct class_1463a28b0 *self, void *a2, struct s_1405e6ce0_2 *a3);

#ifdef __cplusplus
}
#endif
