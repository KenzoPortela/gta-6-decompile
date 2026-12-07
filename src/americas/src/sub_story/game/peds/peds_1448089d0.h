#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#define s_144809be0_0 s_140e115b0_0
#define s_144809be0_1 s_14124bf10_32
#define s_144808b50_32 s_1400189b0_35
#define s_144808ce0_0 s_140cf23c0_0
#define s_144808e40_2 s_14001b020_1
#define s_144809490_2 s_140a9d040_1
#define s_144809490_32 s_140040120_33
#define s_144809620_33 s_144809490_32
#define s_144809620_32 s_140123730_33
#define s_14480a190_32 s_140123730_33
#define s_14480a190_33 s_14480a190_32
#define s_14480a4b0_2 s_140004ce0_1
#define s_14480aa40_1 s_140001140_32
#define s_14480adf0_1 s_140001140_32
#define s_14480adf0_2 s_140001140_32
#define s_14480b440_32 s_140123730_33
#define s_14480b440_33 s_140040120_33
#define s_14480b5f0_0 s_140123730_33
#define s_14480b5f0_1 s_140040120_33

#define FD_SLOTS_class_14667f540 FD_SLOTS_class_14667f1c0
struct class_14667f540_vtbl { FD_SLOTS_class_14667f540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f540_vtbl) == 104, "");
#define FD_FIELDS_class_14667f540 FD_FIELDS_class_14667f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[56]; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[4]; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[16]; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[19]; \
            uint64_t f0x98_64;  \
            uint16_t f0xa0_16; \
            uint16_t f0xa2_16; \
            uint8_t _pad_0xa4[4]; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[132]; \
            uint32_t f0xa0_32; \
            uint8_t _pad1_0xa4[4]; \
            uint64_t f0xa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1c[144]; \
            uint64_t f0xac_64; \
        }; \
    };
struct class_14667f540 { union { struct class_14667f540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f540 
#ifdef __cplusplus
int32_t vf4(); int32_t vf7(); int32_t vf8(); int8_t vf2(); int8_t vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3); struct class_14667f540 * ctor(void *a2); struct class_14667f540 * ctor_2(struct class_14667f540 *a2); struct class_14667f540 * ctor_3(); struct class_14667f540 * deleting_dtor(uint32_t a2); struct class_14667f540 * vf11(); uint64_t vf6(struct s_140001140_32 *a2); void * vf10(uint32_t a2, void *a3, void *a4); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f540) == 184, "");
struct s_1448098d0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448098d0_32) == 101, "");
struct s_14480a880_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[6];
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14480a880_1) == 180, "");
struct s_14480b440_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14480b440_0) == 12, "");
struct s_14480b440_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14480b440_1) == 10, "");
#define s_14480a9c0_1 class_14667f230
#define s_144809100_0 class_14667f2a0
#define s_14480ba40_1 class_14667f460
#define s_14480b2e0_1 class_14667f4d0
#define s_14480aa40_0 class_14667f540
#define s_144809080_1 class_14667f600
#define s_14480a190_1 class_14667f600
#define s_144809ad0_1 class_14667f650
#define s_144809620_1 class_14667f6a0
#define s_144808fd0_1 class_14667f6f0

struct class_14659e650;
struct class_14667f1c0;
struct class_14667f460;
struct class_14667f4d0;
struct class_14667f540;
struct class_14667f5b0;
struct class_14667f600;
struct class_14667f650;
struct class_14667f6a0;
struct class_14667f6f0;
struct s_140cf23c0_0;
struct s_14001b020_1;
#define s_144809100_0 class_14667f2a0
struct class_14667f2a0;
struct s_140a9d040_1;
struct s_140e115b0_0;
struct s_14124bf10_32;
struct s_140004ce0_1;
struct s_140001140_32;
struct s_140001140_32;
struct s_140001140_32;
struct s_14480b440_0;
struct s_14480b440_1;
struct s_140123730_33;
struct s_140040120_33;
struct s_1453de3f0_1;

extern const uint8_t g_14667f540[];
extern const uint8_t g_14667f6f0[];
extern uint64_t g_146d7f1b8;
extern uint8_t g_149e4f890[];
extern uint8_t g_149e4f8c8[];
extern uint8_t g_149e4f900[];
extern uint8_t g_149e4f948;
extern uint8_t g_149e4f950[];
extern uint8_t g_149e4f988[];
extern uint8_t g_149e4f9c0[];
extern uint8_t g_149e4f9f8[];
extern uint8_t g_149e4fa80[];
extern uint32_t g_149e4fa84;
extern uint64_t g_149e4fa88;

struct class_14667f4d0 *sub_1448089d0(void);
struct class_14667f540 *sub_144808a00(void);
void sub_144808a30(void *a1, struct class_14667f540 *a2);
void sub_144808a50(void);
struct class_14667f600 *sub_144808a70(void);
struct class_14667f650 *sub_144808aa0(void);
struct class_14667f6a0 *sub_144808ad0(void);
struct class_14667f6f0 *sub_144808b00(void);
void sub_144808b30(void *a1, struct class_14667f6f0 *a2);
void sub_144808b50(void);
struct class_14659e650 *sub_144808c50(void);
struct s_144808ce0_0 *sub_144808c60(void);
void sub_144808c90(uint64_t a1, struct s_144808ce0_0 *a2);
uint64_t sub_144808ca0(uint64_t a1, void *a2);
struct s_144808ce0_0 *sub_144808ce0(struct s_144808ce0_0 *a1);
void sub_144808e40(uint64_t a1, uint64_t a2, struct s_144808e40_2 *a3);
void sub_144808e70(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint64_t class_14667f6f0__vf9(void);
int32_t sub_144809100(struct s_144809100_0 *a1);
void sub_144809190(void *a1, struct s_1453de3f0_1 *a2, uint32_t a3);
int32_t sub_1448091b0(struct s_1453de3f0_1 *a1);
int32_t sub_144809200(struct s_1453de3f0_1 *a1);
uint64_t class_14667f6a0__vf9(void);
uint64_t class_14667f650__vf9(void);
struct s_144809be0_0 *sub_144809be0(struct s_144809be0_0 *a1, struct s_144809be0_1 *a2);
uint64_t class_14667f600__vf9(void);
int32_t sub_14480a310(struct s_1453de3f0_1 *a1);
uint64_t class_14667f540__vf12(void);
void sub_14480aa40(struct class_14667f540 *a1, struct s_14480aa40_1 *a2, void *a3);
void sub_14480aad0(void *a1, uint32_t a2, int32_t a3, void *a4);
uint64_t class_14667f4d0__vf12(void);
struct s_14480b440_0 *sub_14480b440(struct s_14480b440_0 *a1, struct s_14480b440_1 *a2);
struct s_14480b5f0_0 *sub_14480b5f0(struct s_14480b5f0_0 *a1, struct s_14480b5f0_1 *a2);
void *sub_14480b6d0(void *a1, void *a2);
uint64_t class_14667f460__vf12(void);

#ifdef __cplusplus
}
#endif
