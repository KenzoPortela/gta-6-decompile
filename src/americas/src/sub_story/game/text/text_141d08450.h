#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bba60.h"
#define s_141d08450_35 s_14025e3c0_34
#define s_141d08450_32 s_140060340_1
#define s_141d08450_36 s_140040ec0_34
#define s_141d08450_37 s_140040ec0_34

#define FD_SLOTS_class_146635a68 FD_SLOTS_class_146639ac0
struct class_146635a68_vtbl { FD_SLOTS_class_146635a68 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635a68_vtbl) == 8, "");
#define FD_SLOTS_class_146638358 FD_SLOTS_class_146638360
struct class_146638358_vtbl { FD_SLOTS_class_146638358 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638358_vtbl) == 8, "");
#define FD_SLOTS_class_146638318 FD_SLOTS_class_146638358
struct class_146638318_vtbl { FD_SLOTS_class_146638318 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638318_vtbl) == 8, "");
#define FD_FIELDS_class_146635a68 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_14663bde0 *f0x20_p; };
struct class_146635a68 { union { struct class_146635a68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635a68 
#ifdef __cplusplus
struct class_146635a68 * ctor(struct s_141d08450_1 *a2); struct class_146635a68 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635a68) == 40, "");
#define FD_FIELDS_class_146638358 FD_FIELDS_class_146638360 \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[32]; \
    uint32_t f0x50_32;
struct class_146638358 { union { struct class_146638358_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638358 
#ifdef __cplusplus
struct class_146638358 * ctor(struct class_146568df0 *a2); struct class_146638358 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638358) == 84, "");
#define FD_FIELDS_class_146638318 FD_FIELDS_class_146638358
struct class_146638318 { union { struct class_146638318_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638318 
#ifdef __cplusplus
struct class_146638318 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638318) == 84, "");
struct s_141d08450_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d08450_1) == 48, "");
struct s_141d08450_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[335];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d08450_33) == 464, "");
struct s_141d08450_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d08450_34) == 48, "");

struct class_146635a68;
struct s_141d08450_1;

extern const uint8_t g_146635a68[];
extern const uint8_t g_146635a70[];
extern const uint8_t g_146638318[];
extern const uint8_t g_146638320[];
extern const uint8_t g_146638348[];


#ifdef __cplusplus
}
#endif
