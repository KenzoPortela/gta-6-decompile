#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_14044fe70_32 s_140001550_32
#define s_14044fe70_33 s_140001440_32
#define s_14044fe70_35 s_14026c2d0_33
#define s_14044fe70_36 s_140001440_34
#define s_14044fe70_37 s_140095400_0
#define s_14044fe70_38 s_140003a10_33
#define s_14044fe70_39 s_140095400_0
#define s_14044fe70_40 s_140003a10_33
#define s_1404501d0_0 s_140450170_0
#define s_140450240_0 s_140450170_0
#define s_140450310_1 s_14003d350_38
#define s_1404503c0_1 s_14003d350_38

#define FD_SLOTS_class_146509f00 FD_SLOTS_class_1465f6400 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_146509f00_vtbl { FD_SLOTS_class_146509f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509f00_vtbl) == 144, "");
#define FD_FIELDS_class_146509f00 FD_FIELDS_class_1465f6400
struct class_146509f00 { union { struct class_146509f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509f00 
#ifdef __cplusplus
int32_t vf1(); int32_t vf11(struct s_140506590_37 *a2); int8_t sub_140f8ff80(struct s_1400016d0_33 *a2, float a3, uint32_t a4); struct class_146509f00 * ctor_2(uint64_t a2); uint64_t vf16(); uint64_t vf6(uint8_t a2); void ctor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509f00) == 3888, "");
struct s_14044fe70_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1200];
    uint8_t f0x4c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044fe70_34) == 1217, "");
struct s_140450170_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[64];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450170_0) == 97, "");
struct s_1404501d0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404501d0_1) == 96, "");
struct s_1404502a0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404502a0_32) == 170, "");

struct class_146509f00;
struct s_140450170_0;
struct s_140450170_0;
struct s_1404501d0_1;
struct s_140450170_0;
struct s_14003d350_38;
struct s_14003d350_38;

extern const uint8_t g_14650f0d8[];
extern uint64_t g_148fe3c70;
extern uint32_t g_14a4a0188;

int32_t sub_1404500a0(void);
void sub_1404500b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void *sub_140450100(struct s_1404501d0_1 *a1, uint32_t a2);
struct s_140450170_0 *sub_140450170(struct s_140450170_0 *a1);
void sub_1404501b0(void *a1, uint32_t a2);
struct s_1404501d0_0 *sub_1404501d0(struct s_1404501d0_0 *a1, struct s_1404501d0_1 *a2);
void sub_140450240(struct s_140450240_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1404502a0(uint32_t a1);
int8_t sub_140450310(uint64_t a1, struct s_140450310_1 *a2);
int8_t sub_1404503c0(uint64_t a1, struct s_1404503c0_1 *a2);

#ifdef __cplusplus
}
#endif
