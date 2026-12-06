#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1e5a0_1 s_140e1df90_1
#define s_140e1df90_32 s_140001440_34
#define s_140e1df90_34 s_14010ff10_33
#define s_140e1e280_0 s_140e1df90_34
#define s_140e1e5a0_0 s_140e1df90_34
#define s_140e1df90_35 s_140002320_36
#define s_140e1df90_36 s_1400019e0_34
#define s_140e1e360_2 s_140007b80_0
#define s_140e1e5a0_32 s_1400019e0_34
#define s_140e1e5a0_33 s_14000b5b0_33

#define FD_SLOTS_class_14659d3a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d3a0_vtbl { FD_SLOTS_class_14659d3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d3a0_vtbl) == 64, "");
#define FD_FIELDS_class_14659d3a0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8;
struct class_14659d3a0 { union { struct class_14659d3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d3a0 
#ifdef __cplusplus
struct class_14659d3a0 * ctor_2(); struct class_14659d3a0 * vf0(uint32_t a2); uint64_t sub_140e1df90(struct s_140e1df90_1 *a2); uint64_t vf3(struct s_14404ac40_1 *a2, struct s_140e1df90_1 *a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d3a0) == 25, "");
struct s_140e1df90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[159];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1df90_1) == 210, "");
struct s_140e1df90_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1df90_33) == 24, "");
struct s_140e1e360_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1e360_0) == 16, "");
#define s_140e1df90_0 class_14659d3a0

struct class_14659d3a0;
struct s_140e1df90_1;
struct s_14010ff10_33;
struct s_140e1e360_0;
struct s_140007b80_0;
struct s_14010ff10_33;
struct s_140e1df90_1;

int32_t sub_140e1e280(struct s_140e1e280_0 *a1);
void sub_140e1e360(struct s_140e1e360_0 *a1, uint32_t a2, struct s_140e1e360_2 *a3);
int8_t sub_140e1e5a0(struct s_140e1e5a0_0 *a1, struct s_140e1e5a0_1 *a2);

#ifdef __cplusplus
}
#endif
