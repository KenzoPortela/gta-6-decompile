#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/audio/audio_14434cc90.h"
#define s_14434ce10_32 s_140001830_35
#define s_14434ce60_32 s_140001830_35
#define s_14434ceb0_16 s_140014c20_0
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e7d40 FD_SLOTS_class_1465e7c60
struct class_1465e7d40_vtbl { FD_SLOTS_class_1465e7d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d40_vtbl) == 32, "");
#define FD_SLOTS_class_1465e9540 FD_SLOTS_class_1465e7d40
struct class_1465e9540_vtbl { FD_SLOTS_class_1465e9540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9540_vtbl) == 32, "");
#define FD_SLOTS_class_1465e9560 FD_SLOTS_class_1465e7d60
struct class_1465e9560_vtbl { FD_SLOTS_class_1465e9560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9560_vtbl) == 32, "");
#define FD_SLOTS_class_1465ec040 FD_SLOTS_class_1465e7d60
struct class_1465ec040_vtbl { FD_SLOTS_class_1465ec040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec040_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7d40 FD_FIELDS_class_1465e7c60 \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32;
struct class_1465e7d40 { union { struct class_1465e7d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7d40 
#ifdef __cplusplus
struct class_1465e7d40 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d40) == 36, "");
#define FD_FIELDS_class_1465e9540 FD_FIELDS_class_1465e7d40 \
    uint8_t _pad_0x24[4];
struct class_1465e9540 { union { struct class_1465e9540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9540 
#ifdef __cplusplus
struct class_1465e9540 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9540) == 40, "");
#define FD_FIELDS_class_1465e9560 FD_FIELDS_class_1465e7d60
struct class_1465e9560 { union { struct class_1465e9560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9560 
#ifdef __cplusplus
struct class_1465e9560 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9560) == 40, "");
#define FD_FIELDS_class_1465ec040 FD_FIELDS_class_1465e7d60
struct class_1465ec040 { union { struct class_1465ec040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec040 
#ifdef __cplusplus
struct class_1465ec040 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec040) == 40, "");

struct class_14659e650;
struct class_1465e7d40;
struct class_1465e7d60;
struct class_1465e9540;
struct class_1465e9560;
struct class_1465ec040;
struct s_1400525e0_35;
struct s_140014c20_0;

extern const uint8_t g_1465e7d40[];
extern const uint8_t g_1465e9540[];
extern const uint8_t g_1465e9560[];
extern const uint8_t g_1465ec040[];
extern uint64_t g_146ce3260;
extern uint64_t g_146ce3290;
extern uint64_t g_146ce32b0;
extern uint64_t g_146ce32d0;

struct class_14659e650 *class_1465ec060__vf3(void);
void sub_14434ce10(struct s_1440ab850_0 *a1, void *a2);
void sub_14434ce60(struct s_1440ab850_0 *a1, void *a2);
struct s_14434ceb0_16 *sub_14434ceb0(struct s_1440ab850_0 *a1, uint128_t a2);
struct class_14659e650 *class_1465e7d60__vf3(void);
struct class_1465ec040 *sub_14434cf10(void);
void sub_14434cf50(uint64_t a1, struct class_1465ec040 *a2);
struct class_14659e650 *class_1465ec040__vf3(void);
struct class_1465e9560 *sub_14434cff0(void);
void sub_14434d030(uint64_t a1, struct class_1465e9560 *a2);
struct class_14659e650 *class_1465e9560__vf3(void);
struct class_1465e9540 *sub_14434d0d0(void);
void sub_14434d110(uint64_t a1, struct class_1465e9540 *a2);

#ifdef __cplusplus
}
#endif
