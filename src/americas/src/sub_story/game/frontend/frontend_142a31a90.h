#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#define s_142a31d70_0 s_14050c330_0
#define s_142a33540_1 s_14050c330_0
#define s_142a33830_0 s_14050c330_0
#define s_142a33830_33 s_14050c330_0
#define s_142a31a90_1 s_140591190_1
#define s_142a32840_1 s_140591190_1
#define s_142a331c0_1 s_140591190_1
#define s_142a31d90_0 s_142a28bd0_0
#define s_142a31de0_0 s_142a28bd0_0
#define s_142a324a0_0 s_142a28bd0_0
#define s_142a31b00_32 s_140001140_32
#define s_142a31fc0_0 s_142a31b00_32
#define s_142a31e30_0 s_142a31b00_33
#define s_142a32230_0 s_142a31b00_33
#define s_142a31f10_1 s_14002e3c0_35
#define s_142a31f10_33 s_140003730_35
#define s_142a31f10_34 s_140001140_32
#define s_142a31f10_35 s_140590fa0_0
#define s_142a31fc0_1 s_140007b80_0
#define s_142a31fc0_32 s_140592fb0_34
#define s_142a320b0_0 s_140c80c60_32
#define s_142a32350_1 s_14214a090_0
#define s_142a329b0_32 s_140669e30_32
#define s_142a32bc0_32 s_140001140_32
#define s_142a33220_32 s_140001140_32
#define s_142a33650_32 s_140001140_32
#define s_142a336b0_32 s_1416ec790_32
#define s_142a336b0_33 s_1400c41f0_0
#define s_142a33820_0 s_142a336b0_33
#define s_142a33bb0_1 s_142a336b0_33
#define s_142a33830_32 s_140003730_35
#define s_142a33880_0 s_140003fc0_0
#define s_142a33880_32 s_1400155c0_1
#define s_142a33880_33 s_1400155c0_1
#define s_142a33bb0_32 s_1416ec790_32

#define FD_SLOTS_class_146313280 FD_SLOTS_class_1463127c0
struct class_146313280_vtbl { FD_SLOTS_class_146313280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146313280_vtbl) == 864, "");
#define FD_SLOTS_class_146313650 FD_SLOTS_class_1463127c0
struct class_146313650_vtbl { FD_SLOTS_class_146313650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146313650_vtbl) == 864, "");
#define FD_SLOTS_class_1463171c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463171c0_vtbl { FD_SLOTS_class_1463171c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463171c0_vtbl) == 72, "");
#define FD_FIELDS_class_146313280 FD_FIELDS_class_1463127c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint64_t f0x1d0_64;  \
            uint64_t f0x1d8_64;  \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[4]; \
            uint64_t f0x1e8_64; \
            uint64_t f0x1f0_64;  \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint64_t f0x200_64; \
            uint8_t _pad_0x208[8]; \
            uint64_t f0x210_64;  \
            uint8_t _pad_0x218[8]; \
            uint64_t f0x220_64;  \
            uint32_t f0x228_32; \
            uint8_t f0x22c_8; \
            uint8_t f0x22d_8; \
            uint8_t _pad_0x22e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c8[94]; \
            uint64_t f0x226_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1c8[100]; \
            uint16_t f0x22c_16; \
        }; \
    };
struct class_146313280 { union { struct class_146313280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146313280 
#ifdef __cplusplus
struct class_146313280 * ctor(); struct class_146313280 * deleting_dtor(uint32_t a2); void vf16(struct s_140591190_1 *a2); void vf25(); void vf51();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146313280) == 560, "");
#define FD_FIELDS_class_146313650 FD_FIELDS_class_1463127c0 \
    uint32_t f0x1c8_32; \
    uint8_t _pad_0x1cc[4]; \
    uint64_t f0x1d0_64;  \
    uint8_t f0x1d8_8; \
    uint8_t _pad_0x1d9[7];
struct class_146313650 { union { struct class_146313650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146313650 
#ifdef __cplusplus
struct class_146313650 * ctor(); struct class_146313650 * deleting_dtor(uint32_t a2); void vf16(struct s_140591190_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146313650) == 480, "");
#define FD_FIELDS_class_1463171c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_1463171c0 { union { struct class_1463171c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463171c0 
#ifdef __cplusplus
void vf8(struct s_14214a090_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463171c0) == 21, "");
struct s_142a31b00_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[244];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[88];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[4];
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a31b00_33) == 500, "");
struct s_142a31f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a31f10_0) == 16, "");
struct s_142a31f10_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[21];
    uint8_t f0x22d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a31f10_32) == 558, "");
struct s_142a32120_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a32120_0) == 120, "");
struct s_142a32bc0_0 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a32bc0_0) == 552, "");
struct s_142a32c40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a32c40_0) == 32, "");
struct s_142a32d60_0 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[8];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
    uint8_t _pad_0x20a[6];
    uint64_t f0x210_64;
    uint16_t f0x218_16;
    uint8_t _pad_0x21a[6];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a32d60_0) == 552, "");
struct s_142a33650_0 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a33650_0) == 552, "");
#define s_142a31b00_0 class_146313280
#define s_142a31d50_0 class_146313280
#define s_142a31eb0_0 class_146313280
#define s_142a329b0_0 class_146313280
#define s_142a32a00_0 class_146313280
#define s_142a32ae0_0 class_146313280
#define s_142a33600_0 class_146313280

struct class_146310470;
struct class_146313280;
struct class_146313650;
struct class_146313a40;
struct class_1463171c0;
struct class_14659e650;
struct s_140591190_1;
#define s_142a31b00_0 class_146313280
struct class_146313280;
#define s_142a31d50_0 class_146313280
struct class_146313280;
struct s_14050c330_0;
struct s_142a28bd0_0;
struct s_142a28bd0_0;
struct s_142a31b00_33;
#define s_142a31eb0_0 class_146313280
struct class_146313280;
struct s_142a31f10_0;
struct s_14002e3c0_35;
struct s_140001140_32;
struct s_140007b80_0;
struct s_140c80c60_32;
struct s_142a32120_0;
struct s_142a31b00_33;
struct s_14214a090_0;
struct s_142a28bd0_0;
struct s_140591190_1;
#define s_142a329b0_0 class_146313280
struct class_146313280;
#define s_142a32a00_0 class_146313280
struct class_146313280;
#define s_142a32ae0_0 class_146313280
struct class_146313280;
struct s_142a32bc0_0;
struct s_142a32c40_0;
struct s_142a32d60_0;
struct s_140591190_1;
struct s_14050c330_0;
struct s_1400c41f0_0;
struct s_14050c330_0;
struct s_140003fc0_0;
struct s_1400c41f0_0;

extern const uint8_t g_146313280[];
extern const uint8_t g_1463135e0[];
extern const uint8_t g_1463135f0[];
extern const uint8_t g_146313600[];
extern const uint8_t g_146313610[];
extern const uint8_t g_146313620[];
extern const uint8_t g_146313650[];
extern const uint8_t g_1463139b0[];
extern const uint8_t g_1463139c0[];
extern const uint8_t g_1463139d0[];
extern const uint8_t g_1463139e0[];
extern const uint8_t g_1463139f0[];
extern const uint8_t g_1463171c0[];
extern const uint8_t g_14631bec0[];
extern uint64_t g_146975610;
extern uint32_t g_146975620;
extern uint64_t g_146975670;
extern uint32_t g_146975680;
extern uint32_t g_146975710;
extern uint8_t g_1469782a4[];
extern uint8_t g_1469782a8[];
extern uint8_t g_1469782ac[];

void sub_142a31b00(struct s_142a31b00_0 *a1, uint32_t a2);
int8_t sub_142a31d50(struct s_142a31d50_0 *a1, uint32_t a2);
int32_t sub_142a31d70(struct s_142a31d70_0 *a1);
void sub_142a31d90(struct s_142a31d90_0 *a1, uint64_t a2);
void sub_142a31de0(struct s_142a31de0_0 *a1, uint64_t a2);
void sub_142a31e30(struct s_142a31e30_0 *a1, uint32_t a2);
void sub_142a31eb0(struct s_142a31eb0_0 *a1, uint32_t a2);
void sub_142a31f10(struct s_142a31f10_0 *a1, struct s_142a31f10_1 *a2, uint32_t a3);
void sub_142a31fc0(struct s_142a31fc0_0 *a1, struct s_142a31fc0_1 *a2);
uint64_t sub_142a32040(void *a1);
void sub_142a32080(void *a1);
uint64_t sub_142a32090(uint64_t a1, uint32_t a2);
int8_t sub_142a320b0(struct s_142a320b0_0 *a1, uint8_t a2);
void *sub_142a32120(struct s_142a32120_0 *a1);
int8_t class_14631bec0__vf0(uint64_t a1, void *a2);
void *class_14631bec0__vf1(uint64_t a1, void *a2);
void *class_14631bec0__vf2(uint64_t a1, void *a2);
void sub_142a321c0(void *a1);
void sub_142a321d0(void *a1);
int8_t sub_142a321e0(uint32_t a1);
void *sub_142a32210(void *a1);
void sub_142a32230(struct s_142a32230_0 *a1, int32_t a2);
int8_t class_1463168c0__vf0(uint64_t a1, void *a2);
void *class_1463168c0__vf1(uint64_t a1, void *a2);
void *sub_142a323e0(uint64_t a1, void *a2);
void sub_142a32400(void *a1);
void sub_142a32410(void *a1);
int8_t sub_142a32420(uint32_t a1);
int8_t class_146316740__vf0(uint64_t a1, void *a2);
void *class_146316740__vf1(uint64_t a1, void *a2);
float sub_142a324a0(struct s_142a324a0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);
void sub_142a32550(void *a1);
uint64_t sub_142a32560(uint64_t a1, uint32_t a2);
uint64_t sub_142a32580(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146313650__vf2(void);
struct class_146313650 *sub_142a325b0(void);
void sub_142a325e0(uint64_t a1, struct class_146313650 *a2);
struct class_146310470 *sub_142a32680(void *a1, uint32_t a2);
struct class_146310470 *sub_142a326c0(void *a1, uint32_t a2);
struct class_146310470 *sub_142a32700(void *a1, uint32_t a2);
struct class_146310470 *sub_142a32740(void *a1, uint32_t a2);
struct class_146310470 *sub_142a32780(void *a1, uint32_t a2);
int8_t class_146313650__vf3(uint64_t a1, void *a2);
void *class_146313650__vf4(uint64_t a1, void *a2);
void sub_142a329a0(struct s_142a32ae0_0 *a1, uint32_t a2);
void sub_142a329b0(struct s_142a329b0_0 *a1, uint32_t a2);
void sub_142a32a00(struct s_142a32a00_0 *a1, uint32_t a2);
void sub_142a32ae0(struct s_142a32ae0_0 *a1, uint32_t a2);
void sub_142a32bc0(struct s_142a32bc0_0 *a1, uint32_t a2);
uint64_t sub_142a32c40(struct s_142a32c40_0 *a1, void *a2);
void *sub_142a32cc0(void *a1);
struct class_14659e650 *class_146313280__vf2(void);
struct class_146313280 *sub_142a32d10(void);
void sub_142a32d40(uint64_t a1, struct class_146313280 *a2);
void sub_142a32d50(uint64_t a1, struct s_142a32d60_0 *a2);
void sub_142a32d60(struct s_142a32d60_0 *a1);
struct s_142a32d60_0 *sub_142a32ff0(void *a1, uint32_t a2);
struct s_142a32d60_0 *sub_142a33030(void *a1, uint32_t a2);
struct s_142a32d60_0 *sub_142a33070(void *a1, uint32_t a2);
struct s_142a32d60_0 *sub_142a330b0(void *a1, uint32_t a2);
struct s_142a32d60_0 *sub_142a330f0(void *a1, uint32_t a2);
int8_t class_146313280__vf3(uint64_t a1, void *a2);
void *class_146313280__vf4(uint64_t a1, void *a2);
int32_t class_146313280__vf6(void);
int32_t sub_142a33540(void *a1, struct s_142a33540_1 *a2);
void sub_142a33570(struct class_146313280 *a1);
void sub_142a33600(struct class_146313280 *a1);
void sub_142a33650(struct class_146313280 *a1);
uint64_t sub_142a336b0(void *a1, struct s_142a33830_0 *a2);
void sub_142a33820(struct s_142a33820_0 *a1, void *a2);
int32_t sub_142a33830(struct s_142a33830_0 *a1);
int32_t sub_142a33880(struct s_142a33880_0 *a1, uint64_t a2, uint64_t a3);
void sub_142a33bb0(void *a1, struct s_142a33bb0_1 *a2);
void sub_142a33d00(void *a1);

#ifdef __cplusplus
}
#endif
