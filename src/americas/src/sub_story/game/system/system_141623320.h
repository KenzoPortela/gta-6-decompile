#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141623320_32 s_140001440_32
#define s_141623320_34 s_140001440_34

#define FD_SLOTS_class_146476dd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146476dd0_vtbl { FD_SLOTS_class_146476dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476dd0_vtbl) == 88, "");
#define FD_FIELDS_class_146476dd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[19]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146476dd0 { union { struct class_146476dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476dd0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146476dd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476dd0) == 40, "");
struct s_141623320_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4576];
    uint32_t f0x124c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623320_33) == 4688, "");

struct class_146476dd0;
struct s_14004dc20_0;

int8_t sub_141623440(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
