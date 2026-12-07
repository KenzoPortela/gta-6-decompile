#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#define s_142c25630_32 s_1400016d0_33
#define s_142c25720_0 s_1400016d0_33
#define s_142c25630_0 s_142c20a40_0
#define s_142c25310_32 s_140019090_34
#define s_142c256e0_32 s_140150b70_32
#define s_142c25790_0 s_140003fc0_0
#define s_142c25da0_1 s_142c25790_0
#define s_1405fe460_0 s_1400016d0_33
#define s_1443220e0_0 s_1400016d0_33

#define FD_SLOTS_class_1463471e0 FD_SLOTS_class_146347150
struct class_1463471e0_vtbl { FD_SLOTS_class_1463471e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463471e0_vtbl) == 144, "");
#define FD_FIELDS_class_1463471e0 FD_FIELDS_class_146347150 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[4]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8c[12]; \
            uint32_t f0x98_32; \
        }; \
    };
struct class_1463471e0 { union { struct class_1463471e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463471e0 
#ifdef __cplusplus
int16_t vf6(struct s_140003fc0_0 *a2); struct class_1463471e0 * ctor(); struct class_1463471e0 * deleting_dtor(uint32_t a2); void vf17(uint64_t a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463471e0) == 168, "");
struct s_142c25400_1 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c25400_1) == 416, "");
struct s_142c25630_33 {
    uint8_t _pad_0x0[560];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[235];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c25630_33) == 800, "");
struct s_142c25710_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[112];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c25710_0) == 133, "");
struct s_142c25930_1 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[84];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[64];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[16];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c25930_1) == 416, "");
#define s_142c252e0_0 class_1463471e0

struct class_1463470d0;
struct class_1463471e0;
struct class_146347270;
struct class_14634ccc0;
struct class_14659e650;
struct s_1400016d0_33;
struct s_142c25400_1;
struct s_142c20a40_0;
struct s_142c25710_0;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_142c25930_1;
struct s_140003fc0_0;
struct s_1400016d0_33;

extern const uint8_t g_1463471e0[];
extern uint64_t g_1469dbb78;

void sub_142c252e0(struct class_1463471e0 *a1, struct s_142c25790_0 *a2);
uint128_t sub_142c25630(struct s_142c25630_0 *a1, uint8_t a2);
int8_t sub_142c256b0(struct s_142c25720_0 *a1);
uint64_t sub_142c256e0(struct s_142c25720_0 *a1);
int8_t sub_142c25710(struct s_142c25710_0 *a1);
uint64_t sub_142c25720(struct s_142c25720_0 *a1, uint8_t a2);
void sub_142c25790(struct s_142c25790_0 *a1, uint64_t a2);
struct class_14659e650 *class_1463470d0__vf1(void);
int8_t class_1463470d0__vf2(uint64_t a1, uint32_t a2);
void sub_142c25860(uint64_t a1, struct class_146347270 *a2);
int8_t class_146347270__vf2(uint64_t a1, uint32_t a2);
void *class_146347270__vf3(uint64_t a1, void *a2);
void sub_142c25cd0(uint64_t a1, struct class_1463471e0 *a2);
int8_t class_1463471e0__vf2(uint64_t a1, uint32_t a2);
void *class_1463471e0__vf3(uint64_t a1, void *a2);
void *sub_142c25d90(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
