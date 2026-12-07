#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_143674770_2 s_14043a470_0
#define s_143674a10_2 s_14043a470_0
#define s_143674070_1 s_140f08130_1
#define s_143673fa0_32 s_143663d30_32
#define s_143674130_32 s_143663ed0_32
#define s_1436741f0_2 s_1404d7bc0_0
#define s_1436741f0_3 s_140470730_0
#define s_1436741f0_32 s_1404fbb70_34
#define s_1436741f0_33 s_1404fbb70_34
#define s_1436741f0_34 s_140c12dd0_32
#define s_1436741f0_35 s_143663ed0_32
#define s_143674480_2 s_1404d7bc0_0
#define s_143674480_32 s_1403097b0_32
#define s_143674480_33 s_140829800_32
#define s_143674480_34 s_143664220_34
#define s_1436745c0_32 s_1400095e0_32
#define s_143674690_16 s_1400095e0_32
#define s_143674a10_0 s_143674770_0
#define s_143674770_32 s_140003fc0_0
#define s_143674a10_32 s_143674770_32
#define s_1436748a0_1 s_140001550_33
#define s_143674950_32 s_140001440_32
#define s_143674be0_1 s_140001550_33
#define s_143674be0_32 s_1400095e0_32
#define s_143674d20_0 s_140007210_32
#define s_143674d30_32 s_140003fc0_0
#define s_143674e10_1 s_140001550_33
#define s_143674e90_0 s_140070840_0
#define s_143674f60_32 s_140072420_39
#define s_140f08130_1 s_1400763f0_34
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464850d0 FD_SLOTS_class_146187b70
struct class_1464850d0_vtbl { FD_SLOTS_class_1464850d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464850d0_vtbl) == 16, "");
#define FD_SLOTS_class_1464879d0 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1464879d0_vtbl { FD_SLOTS_class_1464879d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464879d0_vtbl) == 136, "");
#define FD_FIELDS_class_1464850d0 FD_FIELDS_class_146187b70
struct class_1464850d0 { union { struct class_1464850d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464850d0 
#ifdef __cplusplus
struct class_1464850d0 * ctor(struct s_140001550_33 *a2); struct class_1464850d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464850d0) == 4232, "");
#define FD_FIELDS_class_1464879d0 FD_FIELDS_class_1464844a0 \
    uint64_t f0x150_64;  \
    uint16_t f0x158_16; \
    uint16_t f0x15a_16; \
    uint8_t _pad_0x15c[4]; \
    uint64_t f0x160_64;  \
    uint8_t f0x168_8; \
    uint8_t _pad_0x169[7];
struct class_1464879d0 { union { struct class_1464879d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464879d0 
#ifdef __cplusplus
struct class_1464879d0 * ctor(); struct class_1464879d0 * deleting_dtor(uint32_t a2); struct s_1400095e0_32 * vf16(); uint64_t vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf9(struct s_1400763f0_34 *a2); void dtor(); void vf12(struct s_1400704c0_1 *a2); void vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464879d0) == 368, "");
struct s_143674710_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674710_0) == 24, "");
struct s_143674770_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674770_0) == 360, "");
struct s_143674950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674950_0) == 40, "");
struct s_143674bc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674bc0_0) == 16, "");
struct s_143674be0_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674be0_0) == 360, "");
struct s_143674ca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674ca0_0) == 88, "");
struct s_143674cc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[68];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674cc0_0) == 88, "");
struct s_143674cc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674cc0_1) == 88, "");
struct s_143674d30_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143674d30_0) == 360, "");
#define s_1436745c0_33 class_146187b70
#define s_143674690_32 class_146187b70

struct class_1464850d0;
struct class_1464879d0;
struct class_14659e650;
struct s_1400763f0_34;
struct s_1404d7bc0_0;
struct s_140470730_0;
struct s_1404d7bc0_0;
struct s_1400095e0_32;
struct s_143674710_0;
struct s_143674770_0;
struct s_14043a470_0;
struct s_140001550_33;
struct s_143674950_0;
struct s_143674770_0;
struct s_14043a470_0;
struct s_143674bc0_0;
struct s_143674be0_0;
struct s_140001550_33;
struct s_143674ca0_0;
struct s_143674cc0_0;
struct s_143674cc0_1;
struct s_140007210_32;
struct s_143674d30_0;
struct s_140001550_33;
struct s_140070840_0;
struct s_1400704c0_1;

extern const uint8_t g_1464850d0[];
extern const uint8_t g_146486850[];
extern const uint8_t g_1464879d0[];

struct class_1464879d0 *sub_143673e90(void);
void sub_143673ec0(uint64_t a1, struct class_1464879d0 *a2);
uint64_t sub_143673ed0(void);
struct class_14659e650 *class_146486850__vf8(void);
int8_t class_1464879d0__vf5(uint64_t a1, uint32_t a2);
void *class_1464879d0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464879d0__vf8(void);
uint64_t sub_143674710(struct s_143674710_0 *a1, struct s_1436748a0_1 *a2);
uint64_t sub_143674770(struct s_143674770_0 *a1, struct s_1436748a0_1 *a2, struct s_143674770_2 *a3);
uint64_t sub_143674950(struct s_143674950_0 *a1, struct s_1436748a0_1 *a2);
uint64_t sub_143674a10(struct s_143674a10_0 *a1, void *a2, struct s_143674a10_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_143674bc0(struct s_143674bc0_0 *a1, struct s_143674be0_1 *a2);
uint64_t sub_143674be0(struct s_143674be0_0 *a1, struct s_143674be0_1 *a2, uint32_t a3);
int32_t sub_143674ca0(struct s_143674ca0_0 *a1);
void sub_143674cc0(struct s_143674cc0_0 *a1, struct s_143674cc0_1 *a2);
void sub_143674d20(struct s_143674d20_0 *a1);
int32_t sub_143674d30(struct s_143674d30_0 *a1, struct s_1436748a0_1 *a2, uint32_t a3);
void *sub_143674e10(void *a1, struct s_143674e10_1 *a2, void *a3);
void sub_143674e90(struct s_143674e90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
