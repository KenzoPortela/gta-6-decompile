#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"

#define FD_SLOTS_class_14668c1e0 FD_SLOTS_class_14668b200 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_14668c1e0_vtbl { FD_SLOTS_class_14668c1e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c1e0_vtbl) == 96, "");
#define FD_FIELDS_class_14668c1e0 FD_FIELDS_class_14668b200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14668c1e0 { union { struct class_14668c1e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c1e0 
#ifdef __cplusplus
__regs_t vf2(struct s_1400c3c60_1 *a2); struct class_14668c1e0 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c1e0) == 45, "");
struct s_1400c3c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[513];
    uint8_t f0x22e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3c60_0) == 559, "");
struct s_1400c3c60_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3c60_1) == 12, "");

struct s_1400c3c60_0;
struct s_1400c3c60_1;

void sub_1400c3c60(struct s_1400c3c60_0 *a1, struct s_1400c3c60_1 *a2);

#ifdef __cplusplus
}
#endif
