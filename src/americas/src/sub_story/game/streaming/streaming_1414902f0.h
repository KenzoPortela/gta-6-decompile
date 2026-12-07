#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414902f0_1 s_140080e00_33
#define s_1414902f0_2 s_140026960_0
#define s_1414902f0_33 s_140003340_34

#define FD_SLOTS_class_14659dbc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659dbc0_vtbl { FD_SLOTS_class_14659dbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659dbc0_vtbl) == 32, "");
#define FD_FIELDS_class_14659dbc0 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16;
struct class_14659dbc0 { union { struct class_14659dbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659dbc0 
#ifdef __cplusplus
struct class_14659dbc0 * vf0(uint32_t a2); uint64_t vf3(struct s_140080e00_33 *a2, struct s_140026960_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659dbc0) == 20, "");
struct s_1414902f0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414902f0_32) == 58, "");

struct class_14659dbc0;
struct s_140080e00_33;
struct s_140026960_0;


#ifdef __cplusplus
}
#endif
