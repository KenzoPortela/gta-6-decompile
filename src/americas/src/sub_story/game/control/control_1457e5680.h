#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#define s_1457e5ab0_32 s_14050c330_0
#define s_140591110_0 s_14050c330_0

#define FD_SLOTS_class_146196780 FD_SLOTS_class_146196690
struct class_146196780_vtbl { FD_SLOTS_class_146196780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196780_vtbl) == 72, "");
#define FD_SLOTS_class_14630db60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14630db60_vtbl { FD_SLOTS_class_14630db60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630db60_vtbl) == 72, "");
#define FD_SLOTS_class_146315340 FD_SLOTS_class_146315380
struct class_146315340_vtbl { FD_SLOTS_class_146315340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315340_vtbl) == 64, "");
#define FD_FIELDS_class_146196780 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;
struct class_146196780 { union { struct class_146196780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196780 
#ifdef __cplusplus
struct class_146196780 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196780) == 16, "");
#define FD_FIELDS_class_14630db60
struct class_14630db60 { union { struct class_14630db60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630db60 
#ifdef __cplusplus
struct class_14630db60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630db60) == 8, "");
#define FD_FIELDS_class_146315340 FD_FIELDS_class_146315380 \
    uint64_t f0x10_64;
struct class_146315340 { union { struct class_146315340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315340 
#ifdef __cplusplus
struct class_146315340 * ctor(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315340) == 24, "");
struct s_1457e5810_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[1];
    uint8_t f0x121_8;
    uint8_t f0x122_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e5810_0) == 291, "");
#define s_1457e5ab0_0 class_1462f2250
#define s_1457e5cf0_0 class_1462f2250

struct class_146196690;
struct class_1461966e0;
struct class_146196730;
struct class_146196780;
struct class_1462f2250;
struct class_1462f6d60;
struct class_14630db60;
struct class_14630dbb0;
struct class_146315340;
struct class_14658f0c0;
struct s_14050c330_0;
struct s_140593400_0;
struct s_1457e5810_0;

extern const uint8_t g_146196690[];
extern const uint8_t g_1461966e0[];
extern const uint8_t g_146196730[];
extern const uint8_t g_146196780[];
extern const uint8_t g_14630db60[];
extern const uint8_t g_14630dbb0[];
extern const uint8_t g_146315340[];

int32_t sub_1457e57c0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_1457e5810(struct s_1457e5810_0 *a1, struct s_140591110_0 *a2);
int32_t sub_1457e5870(uint32_t a1, void *a2, uint32_t a3);
void sub_1457e59b0(void *a1);
uint64_t sub_1457e5a20(void *a1);
void sub_1457e5ab0(struct class_1462f2250 *a1, void *a2, uint8_t a3);
void sub_1457e5b90(struct s_140591110_0 *a1);
void sub_1457e5bb0(void *a1, uint64_t a2);
void sub_1457e5c70(void *a1);
void sub_1457e5cf0(struct class_1462f2250 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
