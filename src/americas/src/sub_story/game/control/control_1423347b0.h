#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142334c30_32 s_140001140_32
#define s_142334cd0_32 s_142334c30_32
#define s_142334c30_33 s_140592fb0_34
#define s_142334c30_34 s_140596da0_50
#define s_142334d60_1 s_1404fbb70_34

#define FD_SLOTS_class_1461b9098 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b9098_vtbl { FD_SLOTS_class_1461b9098 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9098_vtbl) == 16, "");
#define FD_SLOTS_class_1461b90a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b90a8_vtbl { FD_SLOTS_class_1461b90a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90a8_vtbl) == 16, "");
#define FD_SLOTS_class_1461b90b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b90b8_vtbl { FD_SLOTS_class_1461b90b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90b8_vtbl) == 16, "");
#define FD_SLOTS_class_1461b90c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b90c8_vtbl { FD_SLOTS_class_1461b90c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90c8_vtbl) == 16, "");
#define FD_FIELDS_class_1461b9098 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[40]; \
    uint16_t f0x50_16; \
    uint8_t _pad_0x52[6]; \
    uint64_t f0x58_64;
struct class_1461b9098 { union { struct class_1461b9098_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9098 
#ifdef __cplusplus
struct class_1461b8f10 * ctor(uint32_t a2); struct class_1461b8f10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9098) == 96, "");
#define FD_FIELDS_class_1461b90a8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[40]; \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6]; \
    uint64_t f0x50_64;
struct class_1461b90a8 { union { struct class_1461b90a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b90a8 
#ifdef __cplusplus
struct class_1461b8f10 * ctor(uint32_t a2); struct class_1461b8f10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90a8) == 88, "");
#define FD_FIELDS_class_1461b90b8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[40]; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[6]; \
    uint64_t f0x48_64;
struct class_1461b90b8 { union { struct class_1461b90b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b90b8 
#ifdef __cplusplus
struct class_1461b8f10 * ctor(uint32_t a2); struct class_1461b8f10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90b8) == 80, "");
#define FD_FIELDS_class_1461b90c8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[40]; \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[6]; \
    uint64_t f0x40_64;
struct class_1461b90c8 { union { struct class_1461b90c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b90c8 
#ifdef __cplusplus
struct class_1461b8f10 * ctor(uint32_t a2); struct class_1461b8f10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90c8) == 72, "");
#define s_142334c30_0 class_1461b7f40
#define s_142334cd0_0 class_1461b7f40
#define s_142334db0_0 class_1461b7f40
#define s_142334de0_0 class_1461b7f40

struct class_1461b8f10;
struct class_1461b9000;
struct class_1461b9098;
struct class_1461b90a8;
struct class_1461b90b8;
struct class_1461b90c8;
struct class_14659e650;
struct s_1404fbb70_34;

extern const uint8_t g_1461bbea0[];
extern const uint8_t g_146786162[];
extern uint32_t g_146867bf0;
extern uint64_t g_146867c00;
extern uint32_t g_146867c10;

int8_t class_1461b8f10__vf3(uint64_t a1, void *a2);
void *class_1461b8f10__vf4(uint64_t a1, void *a2);
void sub_142334850(void *a1);
struct class_14659e650 *class_1461b9000__vf2(void);
int8_t class_1461b9000__vf3(uint64_t a1, void *a2);
void *class_1461b9000__vf4(uint64_t a1, void *a2);
void sub_142334c30(struct class_1461b9000 *a1);
int8_t sub_142334cd0(struct class_1461b9000 *a1, void *a2);
int32_t sub_142334d60(struct class_1461b9000 *a1, struct s_142334d60_1 *a2);
uint64_t sub_142334db0(struct class_1461b9000 *a1);
void sub_142334de0(struct class_1461b9000 *a1);
void sub_142334e40(void *a1);

#ifdef __cplusplus
}
#endif
