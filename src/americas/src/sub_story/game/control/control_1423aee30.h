#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14225c610.h"
#define s_1423af060_1 s_1407ba8a0_32
#define s_141517f60_0 s_140787a70_0

#define FD_SLOTS_class_1461c4930 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461c4930_vtbl { FD_SLOTS_class_1461c4930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4930_vtbl) == 88, "");
#define FD_SLOTS_class_1461c4988 FD_SLOTS_class_1466259f8
struct class_1461c4988_vtbl { FD_SLOTS_class_1461c4988 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4988_vtbl) == 16, "");
#define FD_FIELDS_class_1461c4930 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    union { uint64_t f0x18_64; struct class_146318d70 *f0x18_p; }; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7]; \
    uint64_t f0x30_64;
struct class_1461c4930 { union { struct class_1461c4930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c4930 
#ifdef __cplusplus
struct class_1461c4930 * ctor(struct class_146318d70 *a2); struct class_1461c4930 * deleting_dtor(uint32_t a2); void sub_1423aefc0(void *a2, struct s_140787a70_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4930) == 56, "");
#define FD_FIELDS_class_1461c4988 FD_FIELDS_class_1466259f8
struct class_1461c4988 { union { struct class_1461c4988_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c4988 
#ifdef __cplusplus
struct class_146209118 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4988) == 200, "");
struct s_1423af000_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423af000_0) == 312, "");
struct s_1423af060_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[600];
    uint8_t f0x260_8;
    uint8_t f0x261_8;
    uint8_t f0x262_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423af060_0) == 611, "");

struct class_1461c4930;
struct class_1461c4988;
struct class_146318d70;
struct class_14659e650;
struct s_140787a70_0;
struct s_1423af000_0;
struct s_1423af060_0;
struct s_1407ba8a0_32;
#define s_144faf870_0 class_146209118
struct class_146209118;

extern const uint8_t g_1461c4930[];
extern const uint8_t g_1461c4988[];
extern uint64_t g_14687a018;

struct class_14659e650 *class_1461c4930__vf6(void);
void sub_1423af000(struct s_1423af000_0 *a1);
void sub_1423af040(struct s_1423af060_0 *a1, struct s_1423af060_1 *a2);
uint64_t sub_1423af060(struct s_1423af060_0 *a1, struct s_1423af060_1 *a2, void *a3);
uint64_t sub_1423af280(void *a1, struct s_1423af060_1 *a2);

#ifdef __cplusplus
}
#endif
