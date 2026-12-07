#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#define s_140048f30_0 s_1400155c0_1

#define FD_SLOTS_class_1462fd480 FD_SLOTS_class_1462fcaa0 \
    fn_t vf81; \
    fn_t vf82; \
    fn_t vf83; \
    fn_t vf84; \
    fn_t vf85; \
    fn_t vf86; \
    fn_t vf87; \
    fn_t vf88; \
    fn_t vf89; \
    fn_t vf90; \
    fn_t vf91; \
    fn_t vf92; \
    fn_t vf93; \
    fn_t vf94; \
    fn_t vf95; \
    fn_t vf96; \
    fn_t vf97; \
    fn_t vf98; \
    fn_t vf99; \
    fn_t vf100; \
    fn_t vf101; \
    fn_t vf102; \
    fn_t vf103; \
    fn_t vf104; \
    fn_t vf105; \
    fn_t vf106; \
    fn_t vf107; \
    fn_t vf108; \
    fn_t vf109; \
    fn_t vf110; \
    fn_t vf111; \
    fn_t vf112; \
    fn_t vf113; \
    fn_t vf114; \
    fn_t vf115; \
    fn_t vf116; \
    fn_t vf117; \
    fn_t vf118; \
    fn_t vf119; \
    fn_t vf120; \
    fn_t vf121; \
    fn_t vf122; \
    fn_t vf123; \
    fn_t vf124; \
    fn_t vf125; \
    fn_t vf126; \
    fn_t vf127; \
    fn_t vf128; \
    fn_t vf129;
struct class_1462fd480_vtbl { FD_SLOTS_class_1462fd480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd480_vtbl) == 1040, "");
#define FD_FIELDS_class_1462fd480 FD_FIELDS_class_1462fcaa0 \
    union { uint64_t f0x8_64; struct class_1462fd890 *f0x8_p; }; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[32]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8; \
    uint16_t f0x7d_16; \
    uint8_t f0x7f_8;
struct class_1462fd480 { union { struct class_1462fd480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd480 
#ifdef __cplusplus
int16_t vf122(); int16_t vf52(struct s_140040120_33 *a2, struct s_140123730_33 *a3); int32_t sub_144f60ab0(uint32_t a2); int32_t vf105(); int32_t vf106(); int32_t vf119(void *a2); int32_t vf45(void *a2); int32_t vf53(void *a2, struct s_1428cddd0_2 *a3); int32_t vf82(); int32_t vf83(uint64_t a2, uint32_t a3); int32_t vf84(uint32_t a2, uint32_t a3); int32_t vf85(void *a2); int32_t vf86(uint32_t a2); int8_t sub_14141d8a0(struct s_140314330_1 *a2, uint32_t a3); int8_t vf102(); int8_t vf117(); int8_t vf124(uint16_t a2); int8_t vf126(uint64_t a2, uint16_t a3); int8_t vf128(uint64_t a2); int8_t vf37(struct s_1428cd920_1 *a2, struct s_140201750_32 *a3); int8_t vf81(); int8_t vf88(uint16_t a2); int8_t vf95(uint32_t a2); struct class_1462fd480 * ctor(struct class_1462fd890 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6); struct class_1462fd480 * ctor_2(struct class_1462fd890 *a2, struct s_140001550_33 *a3); struct class_1462fd480 * deleting_dtor(uint32_t a2); struct class_1462fd890 * vf110(uint64_t a2); struct s_140004ce0_1 * vf114(struct s_140004ce0_1 *a2); struct s_14001b020_1 * vf129(struct s_14001b020_1 *a2, uint64_t a3); uint64_t sub_141fb22a0(); uint64_t vf10(struct s_140314330_1 *a2, void *a3, uint32_t a4); uint64_t vf100(uint16_t a2); uint64_t vf101(uint32_t a2, void *a3); uint64_t vf103(); uint64_t vf108(); uint64_t vf109(); uint64_t vf111(); uint64_t vf112(); uint64_t vf115(uint64_t a2); uint64_t vf12(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5); uint64_t vf120(); uint64_t vf121(); uint64_t vf125(uint16_t a2); uint64_t vf127(uint64_t a2, uint16_t a3); uint64_t vf15(struct s_140314330_1 *a2, int32_t a3, uint64_t a4); uint64_t vf16(struct s_140314330_1 *a2, uint64_t a3, uint32_t a4); uint64_t vf19(struct s_140049190_1 *a2); uint64_t vf20(struct s_140049190_1 *a2); uint64_t vf3(); uint64_t vf31(void *a2); uint64_t vf33(void *a2); uint64_t vf36(void *a2, uint64_t a3); uint64_t vf4(void *a2, uint8_t a3); uint64_t vf47(); uint64_t vf48(); uint64_t vf5(void *a2, void *a3); uint64_t vf57(void *a2); uint64_t vf63(uint64_t a2); uint64_t vf87(uint32_t a2); uint64_t vf91(uint32_t a2); uint64_t vf92(uint32_t a2); uint64_t vf93(uint32_t a2); uint64_t vf97(uint32_t a2); void * vf113(void *a2); void * vf39(); void * vf62(); void * vf89(uint64_t a2, void *a3, int32_t a4); void sub_1428cf820(struct s_140314330_1 *a2, uint64_t a3); void vf118();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd480) == 128, "");
struct s_140049190_1 {
    uint8_t _pad_0x0[65544];
    uint64_t f0x10008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140049190_1) == 65552, "");
struct s_1400491c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[124];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[4];
    uint8_t f0xba_8;
    uint8_t _pad_0xbb[1];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400491c0_0) == 189, "");
struct s_1400491c0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400491c0_32) == 116, "");

struct class_1462fcaa0;
struct class_1462fd480;
struct s_1400155c0_1;
struct s_140049190_1;
struct s_1400491c0_0;

extern uint8_t g_146cee0ac;
extern uint8_t g_1478f6280[];
extern uint8_t g_1478f6288[];
extern uint8_t g_1478f628c[];
extern uint8_t g_1478f6290[];
extern uint64_t g_149ab3cf8;
extern uint32_t g_149ab7d84;

void sub_140048f30(struct s_140048f30_0 *a1, void *a2);
int32_t sub_140049120(uint64_t a1, uint32_t a2);
int32_t sub_1400491c0(struct s_1400491c0_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_1400492f0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4);
uint64_t sub_140049350(void *a1, uint64_t a2, int32_t a3);
uint64_t sub_140049360(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_140049390(uint32_t a1);

#ifdef __cplusplus
}
#endif
