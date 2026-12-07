#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#define s_14459e770_1 s_144583380_1
#define s_14459ea20_0 s_140001550_33
#define s_14459f070_1 s_14459ea60_1
#define s_14459f230_1 s_14459ea60_1
#define s_14459f370_1 s_14459ea60_1
#define s_14459ea60_32 s_1401160a0_1
#define s_14459f070_32 s_14459ea60_32
#define s_14459f230_32 s_14459ea60_32
#define s_14459f370_34 s_14459ea60_32
#define s_14459ec70_0 s_14459ea60_0
#define s_14459ec70_34 s_1401160a0_1
#define s_14459f070_0 s_14076b190_32
#define s_14459f230_0 s_14076b190_32
#define s_14459f370_0 s_14076b190_32
#define s_14459f370_32 s_1400065c0_32
#define s_14459f370_33 s_1400095e0_35
#define s_14459f700_32 s_1400065c0_32
#define s_14459f700_33 s_1400065c0_32
#define s_14459f700_34 s_1400065c0_32

#define FD_SLOTS_class_146638a60 FD_SLOTS_class_146638b30
struct class_146638a60_vtbl { FD_SLOTS_class_146638a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638a60_vtbl) == 208, "");
#define FD_FIELDS_class_146638a60 FD_FIELDS_class_146638b30 \
    uint64_t f0x50_64; \
    uint64_t f0x58_64;  \
    uint16_t f0x60_16; \
    uint8_t _pad_0x62[2]; \
    uint32_t f0x64_32;
struct class_146638a60 { union { struct class_146638a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638a60 
#ifdef __cplusplus
int32_t vf8(struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4); struct class_146638a60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638a60) == 104, "");
struct s_14459ea60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459ea60_0) == 28, "");
struct s_14459ea60_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459ea60_1) == 24, "");
struct s_14459ec70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459ec70_32) == 40, "");
struct s_14459ec70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459ec70_33) == 24, "");
struct s_14459f700_0 {
    uint8_t _pad_0x0[9536];
    uint64_t f0x2540_64;
    uint64_t f0x2548_64;
    uint64_t f0x2550_64;
    uint8_t _pad_0x2558[16];
    uint64_t f0x2568_64;
    uint8_t _pad_0x2570[8];
    uint64_t f0x2578_64;
    uint8_t _pad_0x2580[4136];
    uint32_t f0x35a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459f700_0) == 13740, "");

struct class_146635ee0;
struct class_146638a60;
struct s_144583380_1;
struct s_140001550_33;
struct s_14459ea60_0;
struct s_14459ea60_1;
struct s_14459ea60_0;
struct s_14076b190_32;
struct s_14459ea60_1;
struct s_14076b190_32;
struct s_14459ea60_1;
struct s_14076b190_32;
struct s_14459ea60_1;
struct s_14459f700_0;

extern const uint8_t g_146638860[];
extern const uint8_t g_146638a60[];
extern const uint8_t g_146638c00[];

int32_t sub_14459ea20(struct s_14459ea20_0 *a1, struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_14459ea60(struct s_14459ea60_0 *a1, struct s_14459ea60_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_14459ec70(struct s_14459ec70_0 *a1, void *a2, uint64_t a3, uint64_t a4);
int32_t sub_14459f070(struct s_14459f070_0 *a1, struct s_14459f070_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_14459f230(struct s_14459f230_0 *a1, struct s_14459f230_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_14459f370(struct s_14459f370_0 *a1, struct s_14459f370_1 *a2, uint64_t a3, uint64_t a4);
void sub_14459f700(struct s_14459f700_0 *a1);

#ifdef __cplusplus
}
#endif
