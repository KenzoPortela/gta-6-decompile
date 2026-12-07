#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#define s_145733b60_1 s_1410d5e10_1
#define s_145734100_1 s_1410d5e10_1
#define s_145734170_1 s_1410d5e10_1
#define s_1457341f0_1 s_1410d5e10_1
#define s_145734290_1 s_1410d5e10_1
#define s_145734390_1 s_1410d5e10_1
#define s_145734510_1 s_1410d5e10_1
#define s_145734680_1 s_1410d5e10_1
#define s_145734850_1 s_1410d5e10_1

#define FD_SLOTS_class_1463f08c0 FD_SLOTS_class_1463f03c0
struct class_1463f08c0_vtbl { FD_SLOTS_class_1463f08c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f08c0_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0900 FD_SLOTS_class_1463f03c0
struct class_1463f0900_vtbl { FD_SLOTS_class_1463f0900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0900_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0a80_vtbl { FD_SLOTS_class_1463f0a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0a80_vtbl) == 56, "");
#define FD_FIELDS_class_1463f08c0 FD_FIELDS_class_1463f03c0
struct class_1463f08c0 { union { struct class_1463f08c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f08c0 
#ifdef __cplusplus
struct class_1463f08c0 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f08c0) == 72, "");
#define FD_FIELDS_class_1463f0900 FD_FIELDS_class_1463f03c0
struct class_1463f0900 { union { struct class_1463f0900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0900 
#ifdef __cplusplus
struct class_1463f0900 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0900) == 72, "");
#define FD_FIELDS_class_1463f0a80 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1463f0a80 { union { struct class_1463f0a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0a80 
#ifdef __cplusplus
struct class_1463f0a80 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0a80 * sub_145734160(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0a80) == 16, "");

struct class_1463f0380;
struct class_1463f03c0;
struct class_1463f07c0;
struct class_1463f08c0;
struct class_1463f0900;
struct class_1463f0940;
struct class_1463f0980;
struct class_1463f09c0;
struct class_1463f0a00;
struct class_1463f0a40;
struct class_1463f0a80;
struct class_1463f0ac0;
struct class_1463f0b00;
struct class_1463f0b40;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;

extern const uint8_t g_1463f08c0[];
extern const uint8_t g_1463f0900[];
extern const uint8_t g_1463f0940[];
extern const uint8_t g_1463f0980[];
extern const uint8_t g_1463f0a80[];

struct class_1463f0b40 *sub_145733f00(struct class_1463f0b40 *a1, void *a2);

#ifdef __cplusplus
}
#endif
