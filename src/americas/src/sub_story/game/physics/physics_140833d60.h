#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_140834920_32 s_14044da70_32
#define s_140834b60_0 s_14044da70_32
#define s_140833d90_33 s_140004220_32
#define s_140833d90_34 s_14007cb10_16
#define s_140833d90_35 s_140082520_32
#define s_140834010_32 s_140047cc0_0
#define s_140834030_32 s_140061300_0
#define s_140834050_32 s_14013b300_32
#define s_140834090_32 s_140505b60_39
#define s_1408340f0_32 s_14006e770_32
#define s_140834180_32 s_140188910_0
#define s_140834180_33 s_140001440_34
#define s_140834220_32 s_140001440_32
#define s_1408342a0_32 s_140001550_32
#define s_1408342a0_35 s_140047cc0_0
#define s_1408342a0_36 s_140003a10_33
#define s_1408342a0_37 s_140003a10_33
#define s_1408342a0_39 s_140003a10_33
#define s_1408342a0_40 s_140003a10_33
#define s_1408342a0_41 s_140003a10_33
#define s_1408342a0_42 s_140003a10_33
#define s_1408348e0_32 s_140001440_32

#define FD_SLOTS_class_146262dd0 FD_SLOTS_class_1467149b0
struct class_146262dd0_vtbl { FD_SLOTS_class_146262dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146262dd0_vtbl) == 1384, "");
#define FD_FIELDS_class_146262dd0 FD_FIELDS_class_1467149b0
struct class_146262dd0 { union { struct class_146262dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146262dd0 
#ifdef __cplusplus
int32_t vf156(); int32_t vf168(); int32_t vf170(); int32_t vf171(); int32_t vf55(); int32_t vf86(struct s_1400016d0_33 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf163(struct s_1400189b0_35 *a2); int8_t vf164(struct s_140f5e040_32 *a2, void *a3); int8_t vf166(); struct class_146262dd0 * ctor(); struct class_146262dd0 * vf140(); uint128_t vf75(void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6); uint64_t vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4); uint64_t vf58(); uint64_t vf94(); void vf145(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146262dd0) == 1640, "");
struct s_140833d90_32 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[23];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833d90_32) == 176, "");
struct s_140834050_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[267];
    uint8_t f0x113_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834050_0) == 276, "");
struct s_140834180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140834180_0) == 244, "");
struct s_1408342a0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[29];
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
    uint8_t f0x7f_8;
    uint8_t _pad_0x80[12];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[35];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408342a0_33) == 184, "");
struct s_1408342a0_38 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    uint64_t f0xac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408342a0_38) == 180, "");
#define s_140833d90_0 class_14625f770
#define s_1408340f0_0 class_146262dd0
#define s_1408342a0_0 class_146262dd0
#define s_140834090_0 class_14626b050
#define s_1408342a0_34 class_1465283f0

struct class_146262dd0;
struct class_14626b050;
struct class_1467149b0;
struct s_140834050_0;
#define s_140834090_0 class_14626b050
struct class_14626b050;
struct s_140834180_0;
struct s_14044da70_32;

extern uint8_t g_1477b10d0[];
extern uint64_t g_1477b1d60;
extern uint64_t g_1477b1e18;
extern uint64_t g_1477b4d88;
extern uint64_t g_1477b8930;
extern uint64_t g_1477b8aa0;

void sub_140833d90(struct class_1467149b0 *a1);
uint64_t class_146282d00__vf147(void);
int8_t sub_140834010(struct class_146262dd0 *a1);
int8_t sub_140834030(struct class_146262dd0 *a1);
int8_t sub_140834050(struct s_140834050_0 *a1);
uint64_t class_14628e5e0__vf147(void);
int8_t sub_140834090(struct s_140834090_0 *a1);
int8_t sub_1408340f0(struct class_146262dd0 *a1);
int8_t sub_140834180(struct s_140834180_0 *a1);
int8_t sub_140834220(struct s_140834090_0 *a1);
uint64_t class_146290110__vf147(void);
uint64_t class_146266430__vf147(void);
uint64_t class_146290680__vf147(void);
void sub_1408342a0(struct class_1467149b0 *a1, uint64_t a2);
void sub_140834920(void *a1, uint32_t a2, struct class_1467149b0 *a3, uint32_t a4);
void sub_140834b60(struct s_140834b60_0 *a1, void *a2, uint32_t a3, struct class_1467149b0 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
