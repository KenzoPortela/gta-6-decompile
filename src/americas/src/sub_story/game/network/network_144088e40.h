#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_144088ff0_32 s_140108a20_32
#define s_1440890c0_32 s_140108a20_32
#define s_1440890c0_33 s_140108a20_32
#define s_144089610_32 s_140108a20_32
#define s_1440896d0_32 s_140108a20_32
#define s_1440896d0_33 s_140108a20_32

#define FD_SLOTS_class_1465a3210 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2;
struct class_1465a3210_vtbl { FD_SLOTS_class_1465a3210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3210_vtbl) == 24, "");
#define FD_SLOTS_class_1465a3240 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2;
struct class_1465a3240_vtbl { FD_SLOTS_class_1465a3240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3240_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3210 FD_FIELDS_class_146209118
struct class_1465a3210 { union { struct class_1465a3210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3210 
#ifdef __cplusplus
struct class_1465a3210 * ctor(); struct class_1465a3210 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3210) == 408, "");
#define FD_FIELDS_class_1465a3240 FD_FIELDS_class_146209118
struct class_1465a3240 { union { struct class_1465a3240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3240 
#ifdef __cplusplus
struct class_1465a3240 * ctor(); struct class_1465a3240 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3240) == 408, "");

struct class_14659e650;
struct class_1465a31e8;
struct class_1465a31f8;
struct class_1465a3210;
struct class_1465a3240;

extern const uint8_t g_1465a3210[];
extern const uint8_t g_1465a3240[];
extern uint64_t g_146cac6f8;
extern uint64_t g_146cac750;
extern uint64_t g_146cac810;
extern uint64_t g_146cac988;
extern uint8_t g_146cac9b0[];

struct class_1465a3240 *sub_144088e40(void);
void sub_144088fa0(uint64_t a1, struct class_1465a3240 *a2);
uint64_t class_1465a3240__vf1(void);
struct class_14659e650 *class_1465a3240__vf2(void);
void *sub_1440893c0(void *a1);
struct class_14659e650 *class_1465a31e8__vf1(void);
struct class_14659e650 *class_1465a31f8__vf1(void);
struct class_1465a3210 *sub_144089460(void);
void sub_1440895c0(uint64_t a1, struct class_1465a3210 *a2);
struct class_14659e650 *class_1465a3210__vf2(void);

#ifdef __cplusplus
}
#endif
