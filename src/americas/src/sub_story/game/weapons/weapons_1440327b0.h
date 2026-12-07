#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#define s_1440329b0_32 s_140001550_32
#define s_1440329b0_33 s_140001550_33

#define FD_SLOTS_class_14658e270 FD_SLOTS_class_14658e6c0
struct class_14658e270_vtbl { FD_SLOTS_class_14658e270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658e270_vtbl) == 200, "");
#define FD_SLOTS_class_14658e340 FD_SLOTS_class_14658e270
struct class_14658e340_vtbl { FD_SLOTS_class_14658e340 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658e340_vtbl) == 200, "");
#define FD_SLOTS_class_146597f20 FD_SLOTS_class_14658e340
struct class_146597f20_vtbl { FD_SLOTS_class_146597f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597f20_vtbl) == 200, "");
#define FD_FIELDS_class_14658e270 FD_FIELDS_class_14658e6c0
struct class_14658e270 { union { struct class_14658e270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e270 
#ifdef __cplusplus
struct class_14658e270 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e270) == 408, "");
#define FD_FIELDS_class_14658e340 FD_FIELDS_class_14658e270
struct class_14658e340 { union { struct class_14658e340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e340 
#ifdef __cplusplus
int32_t vf10(); int32_t vf19(); struct class_14658e340 * ctor(); struct class_14658e340 * deleting_dtor(uint32_t a2); void * vf3(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e340) == 408, "");
#define FD_FIELDS_class_146597f20 FD_FIELDS_class_14658e340
struct class_146597f20 { union { struct class_146597f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597f20 
#ifdef __cplusplus
struct class_146597f20 * deleting_dtor(uint32_t a2); uint64_t vf10(); uint64_t vf19(); uint64_t vf8(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597f20) == 408, "");

struct class_1461a9730;
struct class_14658e340;
struct class_14658e410;
struct class_146597f20;
struct class_14659e650;

extern const uint8_t g_14658e340[];
extern const uint8_t g_146597f20[];
extern uint64_t g_146c70888;
extern uint32_t g_146c70898;
extern uint32_t g_146c708d0;
extern uint64_t g_146c70940;
extern uint32_t g_146c70970;
extern uint8_t g_14999ac18[];
extern uint32_t g_14999ac1c;
extern uint64_t g_14999ac20;
extern uint32_t g_14999ac28;

void *class_14658e410__vf2(uint64_t a1, void *a2);
int32_t sub_144032900(struct class_1461a9730 *a1);
void *class_14658e340__vf2(uint64_t a1, void *a2);
void sub_1440329a0(void *a1);
uint64_t sub_1440329b0(uint64_t a1, uint64_t a2);
void sub_144032a70(void);
void sub_144032ab0(void *a1);
int8_t class_14658e340__vf1(uint64_t a1, void *a2);
int8_t class_14658e270__vf1(uint64_t a1, void *a2);
void sub_144032b40(void *a1);
void *class_14658e270__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146597f20__vf24(void);
struct class_14659e650 *class_14658e270__vf24(void);
struct class_146597f20 *sub_144032ca0(void);
void sub_144032ce0(uint64_t a1, struct class_146597f20 *a2);

#ifdef __cplusplus
}
#endif
