#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdc0.h"
#define s_14434a9b0_0 s_140082520_32
#define s_14434a9f0_0 s_140014c20_0
#define s_14434aa10_0 s_140014c20_0
#define s_14434aa40_0 s_140014c20_0
#define s_14434aa70_1 s_140003a10_33
#define s_14434ac10_0 s_140014c20_0
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e82e0 FD_SLOTS_class_1465e8220
struct class_1465e82e0_vtbl { FD_SLOTS_class_1465e82e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e82e0_vtbl) == 48, "");
#define FD_SLOTS_class_1465e8340 FD_SLOTS_class_1465e8250
struct class_1465e8340_vtbl { FD_SLOTS_class_1465e8340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8340_vtbl) == 48, "");
#define FD_FIELDS_class_1465e82e0 FD_FIELDS_class_1465e8220 \
    uint8_t _pad_0x1c[36]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e82e0 { union { struct class_1465e82e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e82e0 
#ifdef __cplusplus
struct class_1465e82e0 * ctor(); struct class_1465e82e0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e82e0) == 80, "");
#define FD_FIELDS_class_1465e8340 FD_FIELDS_class_1465e8250 \
    uint8_t _pad_0x24[44]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1465e8340 { union { struct class_1465e8340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8340 
#ifdef __cplusplus
struct class_1465e8340 * ctor(); struct class_1465e8340 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8340) == 96, "");

struct class_14659e650;
struct class_1465e81f0;
struct class_1465e8220;
struct class_1465e8250;
struct class_1465e82e0;
struct class_1465e8310;
struct class_1465e8340;
struct class_1465e8370;
struct s_1400525e0_35;
struct s_140082520_32;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140003a10_33;
struct s_140014c20_0;

extern const uint8_t g_1465e8220[];
extern const uint8_t g_1465e8250[];
extern const uint8_t g_1465e82e0[];
extern const uint8_t g_1465e8340[];
extern uint64_t g_146ce43a0;
extern uint64_t g_146ce4578;
extern uint64_t g_146ce46c8;
extern uint64_t g_146ce4718;
extern uint64_t g_146ce4768;

struct class_1465e81f0 *sub_14434a900(struct class_1465e81f0 *a1, uint32_t a2);
uint64_t sub_14434a9b0(struct s_14434a9b0_0 *a1, struct s_1440ab850_0 *a2);
struct class_14659e650 *class_1465e8370__vf5(void);
uint64_t sub_14434a9f0(struct s_14434a9f0_0 *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14434aa10(struct s_14434aa10_0 *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14434aa30(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14434aa40(struct s_14434aa40_0 *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14434aa60(void *a1, struct s_1440ab850_0 *a2);
int8_t sub_14434aa70(void *a1, struct s_14434aa70_1 *a2);
struct class_14659e650 *class_1465e81f0__vf5(void);
struct class_14659e650 *class_1465e8250__vf5(void);
struct class_1465e8340 *sub_14434aac0(void);
void sub_14434aaf0(uint64_t a1, struct class_1465e8340 *a2);
struct class_14659e650 *class_1465e8340__vf5(void);
struct class_1465e8310 *sub_14434abc0(void);
void sub_14434abf0(uint64_t a1, struct class_1465e8310 *a2);
struct class_14659e650 *class_1465e8310__vf5(void);
uint64_t sub_14434ac10(struct s_14434ac10_0 *a1, struct s_1440ab850_0 *a2);
struct class_1465e82e0 *sub_14434ac30(void);
void sub_14434ac60(uint64_t a1, struct class_1465e82e0 *a2);

#ifdef __cplusplus
}
#endif
