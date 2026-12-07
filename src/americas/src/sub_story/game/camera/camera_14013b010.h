#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#define s_14013b010_32 s_140001550_32
#define s_14013b010_33 s_140003a10_33
#define s_14013b010_34 s_14000bb80_34
#define s_14013b010_36 s_140003c30_33
#define s_14013b010_37 s_140003a10_33
#define s_14013b010_39 s_140001550_33

#define FD_SLOTS_class_146528920 FD_SLOTS_class_146535450 \
    fn_t vf60;
struct class_146528920_vtbl { FD_SLOTS_class_146528920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528920_vtbl) == 488, "");
#define FD_FIELDS_class_146528920 FD_FIELDS_class_146535450 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30c_8; \
            uint8_t _pad_0x30d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x30c_32; \
        }; \
    };
struct class_146528920 { union { struct class_146528920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528920 
#ifdef __cplusplus
int32_t vf17(struct s_14002cd70_0 *a2, struct s_14002cd70_0 *a3); int32_t vf23(struct s_1400882c0_2 *a2, struct s_14002cd70_0 *a3, struct s_1400016d0_33 *a4); int32_t vf27(struct s_1401936f0_32 *a2); int32_t vf49(struct s_14002cd70_0 *a2, struct s_142d84c50_1 *a3); int32_t vf55(); int32_t vf60(uint128_t a2, uint8_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10); int8_t vf19(uint8_t a2); int8_t vf26(struct s_1401936f0_32 *a2); int8_t vf5(); int8_t vf50(struct s_14002cd70_0 *a2); struct class_146528920 * ctor(); struct class_146528920 * vf0(uint32_t a2); struct s_14000c2f0_34 * vf25(uint64_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf29(struct s_140618740_0 *a2); uint64_t vf9(struct s_14002cd70_0 *a2); void vf18(uint64_t a2, uint8_t a3); void vf28(struct s_1401936f0_32 *a2); void vf30(struct s_140618740_0 *a2); void vf32(struct s_1403c84d0_38 *a2, struct s_14002cd70_0 *a3, void *a4); void vf33(struct s_14002cd70_0 *a2, uint32_t a3, struct s_14002cd70_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9); void vf35(struct s_14575e120_1 *a2, uint16_t a3, uint64_t a4); void vf36(); void vf4(); void vf45(); void vf46(uint64_t a2); void vf53(struct s_14002cd70_0 *a2, struct s_140003c30_33 *a3); void vf54(uint64_t a2, void *a3); void vf59(uint8_t a2, uint64_t a3, struct class_14651c380 *a4); void vf8(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528920) == 784, "");
struct s_14013b010_35 {
    uint8_t _pad_0x0[99];
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b010_35) == 100, "");
struct s_14013b010_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b010_40) == 48, "");
#define s_14013b010_38 class_1462e6510

struct class_146528920;

extern uint8_t g_14ab440c8[];
extern uint8_t g_14ab767a0[];
extern uint8_t g_14ab767a8[];
extern uint64_t g_14ab767b0;
extern uint32_t g_14ab767b8;

void class_146528920__vf10(struct class_146528920 *self);

#ifdef __cplusplus
}
#endif
