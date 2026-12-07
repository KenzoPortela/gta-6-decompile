#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_1405e7fe0_32 s_140001550_32
#define s_1405e7fe0_33 s_140340570_37
#define s_1405e7fe0_34 s_140003a10_33
#define s_1405e7fe0_35 s_140003a10_33
#define s_1405e7fe0_36 s_140003a10_33
#define s_1405e7fe0_37 s_140003a10_33
#define s_1405e7fe0_38 s_140003a10_33
#define s_1405e7fe0_39 s_140003a10_33
#define s_1405e8200_32 s_140001440_32
#define s_1405e8300_0 s_14003b570_1
#define s_1405e8300_34 s_1400095e0_32
#define s_1405e8380_32 s_140001550_32
#define s_1405e8380_33 s_140340570_37
#define s_1405e8380_34 s_140003a10_33
#define s_1405e8380_35 s_140003a10_33
#define s_1405e8380_36 s_140003a10_33
#define s_1405e8380_37 s_140003a10_33
#define s_1405e8380_38 s_140003a10_33
#define s_1405e8380_39 s_140003a10_33
#define s_1405e8380_40 s_140003a10_33
#define s_1405e8380_41 s_140003a10_33
#define s_1405e6ae0_0 s_140163360_0

#define FD_SLOTS_class_1463ae0e0 FD_SLOTS_class_1463a2290 \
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
struct class_1463ae0e0_vtbl { FD_SLOTS_class_1463ae0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae0e0_vtbl) == 216, "");
#define FD_FIELDS_class_1463ae0e0 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[5]; \
    uint8_t f0x31_8; \
    uint8_t f0x32_8; \
    uint8_t _pad_0x33[1]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[5]; \
    uint8_t f0x3d_8; \
    uint8_t f0x3e_8; \
    uint8_t f0x3f_8;
struct class_1463ae0e0 { union { struct class_1463ae0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae0e0 
#ifdef __cplusplus
int8_t vf17(void *a2, void *a3); int8_t vf21(void *a2, void *a3); struct class_1463ae0e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae0e0) == 64, "");
struct s_1405e81e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e81e0_0) == 12, "");
struct s_1405e8300_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8300_32) == 24, "");
struct s_1405e8300_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8300_33) == 40, "");
#define s_1405e8200_0 class_146303640

struct class_1463ae0e0;
struct s_140163360_0;
struct s_1405e81e0_0;
#define s_1405e8200_0 class_146303640
struct class_146303640;
struct s_14003b570_1;

int32_t sub_1405e81e0(struct s_1405e81e0_0 *a1, struct s_1405e6ae0_0 *a2);
void sub_1405e8200(struct s_1405e8200_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
uint64_t sub_1405e8300(struct s_1405e8300_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
