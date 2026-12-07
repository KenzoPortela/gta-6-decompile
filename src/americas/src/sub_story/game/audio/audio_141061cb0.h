#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_141062470_0 s_14023cbc0_0
#define s_141062f50_32 s_140240890_32
#define s_141061cb0_1 s_14029a420_1
#define s_141062660_0 s_141062430_0
#define s_141062660_33 s_14023f840_38
#define s_1410629d0_1 s_140006c10_32
#define s_1410629d0_32 s_1403c9130_33
#define s_141062f50_33 s_140001440_34
#define s_141062f50_34 s_140003730_35
#define s_141062f50_35 s_140a6bed0_33
#define s_141063a60_32 s_140003730_35

#define FD_SLOTS_class_146537340 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146537340_vtbl { FD_SLOTS_class_146537340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146537340_vtbl) == 72, "");
#define FD_FIELDS_class_146537340 FD_FIELDS_class_14671af50
struct class_146537340 { union { struct class_146537340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146537340 
#ifdef __cplusplus
struct class_146537340 * deleting_dtor(uint32_t a2); void vf6(); void vf8(struct s_140006c10_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146537340) == 48, "");
struct s_141062020_32 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[16];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[16];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062020_32) == 524, "");
struct s_141062430_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062430_0) == 48, "");
struct s_141062470_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062470_32) == 16, "");
struct s_141062660_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062660_32) == 16, "");
struct s_1410629d0_33 {
    uint8_t _pad_0x0[2744];
    uint64_t f0xab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410629d0_33) == 2752, "");
struct s_1410629d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410629d0_34) == 80, "");
struct s_141062f50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062f50_0) == 16, "");
struct s_141063a60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141063a60_0) == 32, "");
struct s_141063aa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141063aa0_0) == 48, "");
#define s_141061cb0_0 class_1466863d0

struct class_146537340;
struct class_146685fb0;
struct class_1466861c0;
#define s_141061cb0_0 class_1466863d0
struct class_1466863d0;
struct s_14029a420_1;
struct s_141062430_0;
struct s_14023cbc0_0;
struct s_141062430_0;
struct s_140006c10_32;
struct s_141062f50_0;
struct s_141063a60_0;
struct s_141063aa0_0;

extern uint64_t g_146dedd48;

void sub_141061cb0(struct s_141061cb0_0 *a1, struct s_141061cb0_1 *a2);
int8_t sub_141061ff0(struct s_141063aa0_0 *a1, void *a2);
void sub_141062430(struct s_141062430_0 *a1, void *a2, uint32_t a3);
void sub_141062470(struct s_141062470_0 *a1, void *a2, uint32_t a3);
void sub_141062660(struct s_141062660_0 *a1, void *a2);
int32_t sub_141062f50(struct s_141062f50_0 *a1, void *a2);
int8_t sub_141063a40(void *a1);
uint64_t sub_141063a60(struct s_141063a60_0 *a1, void *a2);
void sub_141063aa0(struct s_141063aa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
